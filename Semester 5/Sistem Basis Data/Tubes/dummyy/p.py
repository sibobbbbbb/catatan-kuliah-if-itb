class BinaryCSVSerializer:
    def __init__(self, delimiter=b',', row_delimiter=b'\n'):
        self.delimiter = delimiter  # Delimiter between fields
        self.row_delimiter = row_delimiter  # Delimiter between rows

    def serialize_header(self, columns):
        """
        Serialize column headers as a single binary string.
        """
        return self.delimiter.join(col.encode() for col in columns) + self.row_delimiter

    def serialize_row(self, row):
        """
        Serialize a single row as a binary string.
        """
        return self.delimiter.join(
            str(value).encode() if isinstance(value, (int, float)) else value.encode()
            for value in row
        ) + self.row_delimiter

    def write_table(self, file_name, columns, data):
        """
        Write headers and rows to a binary file.
        """
        with open(file_name, 'wb') as file:
            # Write headers
            file.write(self.serialize_header(columns))
            # Write rows
            for row in data:
                file.write(self.serialize_row(row))

    def read_table(self, file_name):
        """
        Read headers and rows from a binary file.
        """
        with open(file_name, 'rb') as file:
            # Read entire file
            content = file.read()

        # Split by row delimiter
        rows = content.split(self.row_delimiter)
        # Extract headers
        columns = rows[0].decode().split(self.delimiter.decode())
        # Extract data rows
        data = [
            row.decode().split(self.delimiter.decode())
            for row in rows[1:]
            if row.strip()
        ]
        return columns, data
columns = ['col1', 'col2', 'col3', 'col4']
data = [
    [1, 'data1', 'data2', 'data3'],
    [2, 'data4', 'data5', 'data6'],
    [3, 'data7', 'data8', 'data9'],
]
serializer = BinaryCSVSerializer()

# Write table to binary file
serializer.write_table('binary_table.bin', columns, data)

# Read table from binary file
read_columns, read_data = serializer.read_table('binary_table.bin')

print('Columns:', read_columns)
print('Data:', read_data)
