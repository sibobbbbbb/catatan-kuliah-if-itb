public class ElectronicProduct extends product{
    String warrantyPeriod;

    public ElectronicProduct(int id, String name, int price, String desc, String warrantyPeriod) {
        super(id, name, price, desc);
        this.warrantyPeriod = warrantyPeriod;
    }

    public String getWarrantyPeriod() {
        return warrantyPeriod;
    }

    @Override
    public String getInfo() {
        return String.format("%d: %s - %d - %s - %s", getId(), getName(), getPrice(), getWarrantyPeriod(), getDesc());
    }
}