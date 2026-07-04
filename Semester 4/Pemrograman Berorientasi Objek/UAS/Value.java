class Test {
    public static void main(String args[]) {
        // primitif
        int i1 = 3;
        int i2 = i1; // i1 & i2 variabel berbeda dengan nilai sama
        i2 = 4;
        System.out.print("i1 == " + i1);
        System.out.println(" but i2 == " + i2);
        // reference
        Value v1 = new Value();
        v1.val = 5;
        Value v2 = v1; // v1 & v2 mengacu pada objek yang sama
        v2.val = 6;
        System.out.print("v1 == " + v1.val);
        System.out.println(" and v2 == " + v2.val);
    }
}
public class Value {
    int val;
}