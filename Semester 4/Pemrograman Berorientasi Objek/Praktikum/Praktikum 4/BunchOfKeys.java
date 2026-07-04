public class BunchOfKeys {
    private int n_keys;

    public BunchOfKeys()
    {
        this.n_keys = 0;
    }

    public void add()
    {    
        this.n_keys++;
    }

    public void shake()
    {
        if (this.n_keys <= 1)
        {
            System.out.println("Tidak terjadi apa-apa");
        }
        else
        {
            for (int i = 0; i < this.n_keys; i++) {
                System.out.println("krincing");
            }
        }
    }

    public static void main(String[] args) {
        BunchOfKeys k = new BunchOfKeys();
        k.add();
        k.shake();
        k.add();
        k.shake();
    }
}
