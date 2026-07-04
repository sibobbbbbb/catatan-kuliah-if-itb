public class Food  extends product{
    int expiryDate;

    public Food(int id, String name, int price, String desc, int expiryDate) {
        super(id, name, price, desc);
        this.expiryDate = expiryDate;
    }

    public int getExpiryDate() {
        return expiryDate;
    }

    @Override
    public String getInfo() {
        return String.format("%d: %s - %d - %d - %s", getId(), getName(), getPrice(), getExpiryDate(), getDesc());
    }
}