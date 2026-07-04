public class Coba {
    protected int angaku;
    protected String namaku;

    public Coba() {
        this.angaku = 0;
        this.namaku = "";
    }

    public Coba(int angaku, String namaku) {
        this.angaku = angaku;
        this.namaku = namaku;

    }

    public int getAngaku() {
        return this.angaku;
    }

    public String getNamaku() {
        return this.namaku;
    }

    public void printData() {
        System.out.println("Angka: " + this.angaku);
        System.out.println("Nama: " + this.namaku);
        System.out.println("Hallo ges1");
    }
}

class coba2 extends Coba {
    protected Double IP;
    
    public coba2(int angaku, String namaku, Double IP) {
        super(angaku, namaku);
        this.IP = IP;
    }
    
    public Double getIP() {
        return this.IP;
    }
    
    public void printData() {
        System.out.println("IP: " + this.IP);
        System.out.println("Hallo ges2");
    }
}

class coba3 extends coba2 {
    protected String jurusan;

    public coba3(int angaku, String namaku, Double IP, String jurusan) {
        super(angaku, namaku, IP);
        this.jurusan = jurusan;
    }
    
    public String getJurusan() {
        return this.jurusan;
    }

    public void printData() {
        super.printData();
        System.out.println("Jurusan: " + this.jurusan);
    }

    public static void main(String[] args) {
        Coba coba = new Coba(10, "Budi");
        coba.printData();
        coba3 coba3 = new coba3(10, "Budi", 3.5, "Teknik Informatika");
        coba3.printData();
    }
}