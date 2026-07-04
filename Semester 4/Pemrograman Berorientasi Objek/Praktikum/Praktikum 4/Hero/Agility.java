public class Agility extends Hero
{
    public Agility()
    {
        super();
    }

    public Agility(int level)
    {
        super(level);
    }
    
    public Double value()
    {
        int p = super.getLevel();
        return(0.3 + p);
    }

    public void printInfo()
    {
        System.out.println("Agility Hero (Lvl "+super.getLevel()+")");
    }
    
}