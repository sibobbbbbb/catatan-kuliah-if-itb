public class Intelligence extends Hero {
    public Intelligence()
    {
        super();
    }

    public Intelligence(int level)
    {
        super(level);
    }
    
    public Double value()
    {
        int p = super.getLevel();
        return (0.1 + p);
    }

    public void printInfo()
    {
        System.out.println("Intelligence Hero (Lvl "+super.getLevel()+")");
    }
}
