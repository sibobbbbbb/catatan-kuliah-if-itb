import java.lang.Math;
import java.util.*;
import java.util.stream.*;
import java.lang.reflect.*;

/**
 * Note:
 * Beberapa fungsi yang (mungkin??) akan berguna:
 * - obj.getClass() -> mengembalikan kelas dari objek.
 * - cls.getDeclaredFields() -> mengembalikan array dari semua field yang ada di kelas cls.
 * - cls.getDeclaredField(field) -> mengembalikan field dengan nama field dari kelas cls.
 * - cls.getDeclaredMethods() -> mengembalikan array dari semua method yang ada di kelas cls.
 * - cls.getDeclaredMethod(method, parameterTypes...) -> mengembalikan method dengan nama method dan parameter parameterTypes dari kelas cls.
 * - field.get(obj) -> mengembalikan nilai dari field obj.
 * - field/method.setAccessible(true) -> mengubah aksesibilitas dari field/method menjadi true.
 * - field/method/cls.getName() -> mengembalikan nama dari field/method.
 * - method.invoke(obj, args...) -> mengembalikan nilai dari method obj.
 * - method.getParameterTypes() -> mengembalikan array tipe parameter dari method.
 * - method.getReturnType() -> mengembalikan tipe return dari method.
 * - param.getType() -> mengembalikan tipe dari parameter param.
 * - Modifier.toString(field/method/cls.getModifiers()) -> mengembalikan string representasi dari modifier field/method.
 * - *.toString() -> mengembalikan string representasi dari objek.
 * - *.isEquals(obj) -> mengembalikan true apabila objek sama dengan obj.
 */

public class Detective {
    private static int nMin = 0;  
    private static int nMax = 1000;  
    private static int lmin = 1;
    private static int lmax = 10;

    /**
     * Fungsi untuk mendapatkan angka random dari 0 sampai 100.
     * @return Integer angka random dari 0 sampai 100.
     */
    public Integer generateRandomInteger() {
        return (int) (Math.random() * (nMax - nMin + 1) + nMin);
    }

    /**
     * Fungsi untuk mendapatkan string random dengan panjang random dari 1 sampai 10.
     * @return String string random dengan panjang random dari 1 sampai 10.
     */
    public String generateRandomString() {
        int length = (int)(Math.random() * (lmax - lmin + 1) + lmin);
        String str = "";
        for (int i = 0; i < length; i++) {
            str += (char)(Math.random() * (122 - 97 + 1) + 97);
        }
        return str;
    }

    /**
     * Fungsi untuk mendapatkan attribute dari suatu kelas yang menyerupai MysteriousCase.
     * Apabila terjadi error, maka return string kosong, dan
     *  - Print "Illegal Access Exception" apabila reflection dilakukan dengan akses yang kurang
     *  - Print "No Such Field Exception" apabila field tidak ditemukan.
     * @param attr Attribute yang ingin didapatkan.
     * @param setAccessible apabila true maka lakukan setAccessible(true) pada field.
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     * 
     * @return String representasi string dari attribute yang ingin didapatkan.
     */
    public String investigateSecretAttribute(String attr, Boolean setAccessible, Object obj) {
        
    }
    
    /**
     * Fungsi untuk mengeksekusi method dari suatu kelas yang menyerupai MysteriousCase.
     * Method yang dapat diproses oleh fungsi ini adalah method yang tidak memiliki parameter.
     * Apabila terjadi error, maka return string kosong, dan
     *  - Print "Illegal Access Exception" apabila reflection dilakukan dengan akses yang kurang
     *  - Print "Illegal Argument Exception" apabila jumlah parameter yang diberikan tidak sesuai.
     *  - Print "No Such Method Exception" apabila method tidak ditemukan.
     *  - Print "Invocation Target Exception" apabila terjadi kegagalan invokasi.
     * @param method nama method yang ingin dipanggil.
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     * @return String representasi string dari hasil eksekusi method.
     */
    public String investigateSecretMethod(String method, Boolean setAccessible, Object obj) {
        
    }

    /**
     * Fungsi untuk mengeksekusi method dari suatu kelas yang menyerupai MysteriousCase dengan 
     * parameter.
     * 
     * Ingat bahwa parameter yang dapat diterima oleh method di MysteriousCase hanya bertipe 
     * Integer dan String, oleh karena itu, apabila terdapat parameter yang bukan Integer atau 
     * String, maka return string kosong. Parameter akan digenerate secara random dengan
     * fungsi generateRandomInteger() atau generateRandomString().
     * 
     * Apabila terjadi error, maka return string kosong, dan
     *  - Print "Illegal Access Exception" apabila reflection dilakukan dengan akses yang kurang
     *  - Print "No Such Method Exception" apabila method tidak ditemukan.
     *  - Print "Invocation Target Exception" apabila terjadi kegagalan invokasi.
     * @param method nama method yang ingin dipanggil.
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     * @param setAccessible apabila true maka lakukan setAccessible(true) pada method.
     * @param nParam jumlah parameter yang ingin dipanggil.
     * @param pType tipe parameter yang ingin dipanggil, dipastikan hanya Integer atau String.
     * @return String representasi string dari hasil eksekusi method.
     */
    public String investigateSecretMethodWithParam(
        String method, 
        Boolean setAccessible, 
        Object obj, 
        Integer nParam, 
        Class<?>pType
    ) {
        // Untuk menginvoke method dengan parameter, dapat menggunakan kode berikut.
        // Object[] params = new Object[nParam];
        // <Isi params sesuai dengan kebutuhan>
        // m.invoke(obj, params)

        return "p";
    }

    /**
     * Fungsi untuk mendapatkan berapa jumlah Integer digunakan sebagai sebagai parameter method,
     * return value method, dan juga sebagai attribute kelas yang ada.
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     * @return Integer jumlah parameter integer dari method.
     */
    public Integer getNumberOfIntUsed(Object obj) {
        
    }

    /**
     * Fungsi untuk mendapatkan berapa jumlah String digunakan sebagai parameter method, return
     * value method, dan sebagai attribute kelas yang ada. 
     * yang ada.
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     * @return Integer jumlah parameter String dari method.
     */
    public Integer getNumberOfStringUsed(Object obj) {
        
    }

    /**
     * Fungsi untuk melakukan print seluruh signature method yang ada pada kelas yang menyerupai MysteriousCase.
     * Format output:
     *  {modifier} {return_type} {method_name}(parameter_type1,...parameter_typeN))    
     * Contoh output:
     *  public Integer mysteryM2(String, Integer)
     * 
     * Refer ke note cara untuk mendapatkan modifier, return_type, method_name, dan parameter_type.
     * 
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     */
    public void printAllMethodSignature(Object obj) {
    
    }

    /**
     * Fungsi untuk melakukan print seluruh signature attribute yang ada pada kelas yang menyerupai 
     * MysteriousCase.
     * Format output:
     *  {modifier} {type} {attribute_name}
     * Contoh output:
     *  public Integer mysteryA1
     *  private static String mysteryA2
     * 
     * @param obj Objek dari kelas yang menyerupai MysteriousCase.
     */
    public void printAllAttributeSignature(Object obj) {
    
    }
}