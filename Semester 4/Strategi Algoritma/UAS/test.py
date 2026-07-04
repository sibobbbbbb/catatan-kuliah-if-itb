import heapq
import copy

class PuzzleState:
    def __init__(self, matrix, empty_pos, depth, cost, parent=None):
        self.matrix = matrix
        self.empty_pos = empty_pos
        self.depth = depth
        self.cost = cost
        self.parent = parent

    def __lt__(self, other):
        return self.cost < other.cost

def manhattan_distance(matrix, goal_matrix):
    distance = 0
    matrix = sum(matrix, [])  # Flatten the matrix here
    for i in range(4):
        for j in range(4):
            if matrix[i*4 + j] != 0:  # Adjust the index for the 1D list
                x, y = divmod(goal_matrix.index(matrix[i*4 + j]), 4)
                distance += abs(x - i) + abs(y - j)
    return distance

def generate_goal_matrix():
    return [1, 2, 3, 4,
            5, 6, 7, 8,
            9, 10, 11, 12,
            13, 14, 15, 0]

def create_initial_state(matrix):
    empty_pos = None
    for i in range(4):
        for j in range(4):
            if matrix[i][j] == 0:
                empty_pos = (i, j)
                break
        if empty_pos:
            break
    return empty_pos

def valid_moves(pos):
    x, y = pos
    moves = []
    if x > 0: moves.append((x - 1, y))  # Up
    if x < 3: moves.append((x + 1, y))  # Down
    if y > 0: moves.append((x, y - 1))  # Left
    if y < 3: moves.append((x, y + 1))  # Right
    return moves

def move(matrix, empty_pos, new_pos):
    x1, y1 = empty_pos
    x2, y2 = new_pos
    new_matrix = copy.deepcopy(matrix)
    new_matrix[x1][y1], new_matrix[x2][y2] = new_matrix[x2][y2], new_matrix[x1][y1]
    return new_matrix

def print_solution(path):
    for step in path:
        for row in step.matrix:
            print(row)
        print("")

def solve_puzzle(initial_matrix):
    goal_matrix = generate_goal_matrix()
    initial_pos = create_initial_state(initial_matrix)
    initial_cost = manhattan_distance(sum(initial_matrix, []), goal_matrix)

    root = PuzzleState(initial_matrix, initial_pos, 0, initial_cost)
    priority_queue = []
    heapq.heappush(priority_queue, root)

    visited = set()
    visited.add(tuple(map(tuple, root.matrix)))

    while priority_queue:
        current_state = heapq.heappop(priority_queue)

        if sum(current_state.matrix, []) == goal_matrix:
            path = []
            while current_state:
                path.append(current_state)
                current_state = current_state.parent
            return path[::-1]

        for move_pos in valid_moves(current_state.empty_pos):
            new_matrix = move(current_state.matrix, current_state.empty_pos, move_pos)
            if tuple(map(tuple, new_matrix)) not in visited:
                visited.add(tuple(map(tuple, new_matrix)))
                new_pos = move_pos
                new_depth = current_state.depth + 1
                new_cost = new_depth + manhattan_distance(sum(new_matrix, []), goal_matrix)
                new_state = PuzzleState(new_matrix, new_pos, new_depth, new_cost, current_state)
                heapq.heappush(priority_queue, new_state)
    return None

# Contoh penggunaan
initial_matrix = [
    [1, 2, 3, 4],
    [5, 6, 0, 8],
    [9, 10, 7, 12],
    [13, 14, 11, 15]
]

solution_path = solve_puzzle(initial_matrix)

if solution_path:
    print("Solusi ditemukan dengan langkah-langkah berikut:")
    print_solution(solution_path)
else:
    print("Tidak ada solusi yang ditemukan.")
