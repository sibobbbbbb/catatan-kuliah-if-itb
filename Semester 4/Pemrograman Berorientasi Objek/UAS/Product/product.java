/**
 * product
 */
public abstract class product {
    private int id;
    private String name;
    private int price;
    private String desc;
    
    public product(int id, String name,int price , String desc)
    {
        this.id = id;
        this.name = name;
        this.price= price;
        this.desc = desc;
    }

    public int getId()
    {
        return id;
    }

    public String getName()
    {
        return name;
    }

    public int getPrice()
    {
        return price;
    }

    public String getDesc()
    {
        return desc;
    }

    public void setId(int id)
    {
        this.id = id;
    }

    public void setName(String name)
    {
        this.name = name;
    }

    public void setPrice(int price)
    {
        this.price = price;
    }

    public void setDesc(String desc)
    {
        this.desc = desc;
    }

    public abstract String getInfo();
}