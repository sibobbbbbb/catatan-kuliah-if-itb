class TempatTinggal {
    protected int luas;
    protected double hargaBahanBangunan;

    public TempatTinggal(int luas, double hargaBahanBangunan) {
        this.luas = luas;
        this.hargaBahanBangunan = hargaBahanBangunan;
    }

    public double hitungBiayaBangun() {
        return luas * hargaBahanBangunan;
    }

    public double getHargaBahanBangunan(){
        return this.hargaBahanBangunan;
    }

    public int getLuas() {
        return this.luas;
    }

    public void setLuas(int luas) {
        this.luas = luas;
    }

    public double setHargaBahanBangunan(double hargaBahanBangunan){
        this.hargaBahanBangunan = hargaBahanBangunan;
        return this.hargaBahanBangunan;
    }

}

class Rumah extends TempatTinggal {
    public Rumah(int luas, double hargaBahanBangunan) {
        super(luas, hargaBahanBangunan);
    }
    
    public Rumah(int lebarTanah, int panjangTanah, double hargaBahanBangunan) {
        super(lebarTanah * panjangTanah, hargaBahanBangunan);
    }
    
    public double hitungBiayaBangun(double biayaOrmas) {
        return super.hitungBiayaBangun() + biayaOrmas;
    }
    
    public void setLuas(int lebarTanah, int panjangTanah) {
        this.luas = lebarTanah * panjangTanah;
    }
}

interface Kendaraan {
    double hitungJarakTempuh();
}

class Karavan extends TempatTinggal implements Kendaraan {
    private float bensin;
    private float pemakaianBensin;

    public Karavan() {
        super(0, 0.0);
        this.bensin = 0.0f;
        this.pemakaianBensin = 0.0f;
    }

    public Karavan(int luas, double hargaBahanBangunan, float bensin, float pemakaianBensin) {
        super(luas, hargaBahanBangunan);
        this.bensin = bensin;
        this.pemakaianBensin = pemakaianBensin;
    }

    public void setBensin(float bensin){
        this.bensin = bensin;
    }

    public void setPemakaianBensin(float pemakaianBensin){
        this.pemakaianBensin = pemakaianBensin;
    }

    public float getBensin(){
        return this.bensin;
    }

    public float getPemakaianBensin(){
        return this.pemakaianBensin;
    }

    @Override
    public double hitungBiayaBangun() {
        return super.hitungBiayaBangun() * 3;
    }

    @Override
    public double hitungJarakTempuh() {
        return bensin * pemakaianBensin;
    }

    public static void main(String[] args) {
        Karavan karavan = new Karavan(100, 1000000, 100, 10);
        System.out.println(karavan.hitungBiayaBangun());
        System.out.println(karavan.hitungJarakTempuh());
    }
}