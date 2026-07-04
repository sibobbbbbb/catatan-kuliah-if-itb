public class Fashion extends product{
    String size;
    
    public Fashion(int id, String name, int price, String desc, String size) {
        super(id, name, price, desc);
        this.size = size;
    }

    public String getSize() {
        return size;
    }

    @Override
    public String getInfo() {
        return String.format("%d: %s - %d - %s - %s", getId(), getName(), getPrice(), getSize(), getDesc());
    }
}