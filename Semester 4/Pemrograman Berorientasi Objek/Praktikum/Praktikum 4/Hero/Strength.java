public class Strength extends Hero{
    public Strength()
    {
        super();
    }

    public Strength(int level)
    {
        super(level);
    }
    
    public Double value()
    {
        int p = super.getLevel();
        return (Double) (0.2 + p);
        
    }

    public void printInfo()
    {
        System.out.println("Strength Hero (Lvl "+super.getLevel()+")");
    }
}