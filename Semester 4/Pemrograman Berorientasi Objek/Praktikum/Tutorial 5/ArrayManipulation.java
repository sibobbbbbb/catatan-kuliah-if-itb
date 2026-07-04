import java.util.Arrays;
import java.util.function.Function;
import java.util.function.Predicate;
import java.lang.reflect.Array;

/**
 * Kelas ini berisi metode untuk memanipulasi array.
 */
class ArrayManipulation {
    /**
     * Menggabungkan dan mengurutkan dua array berisikan elemen yang "comparable".
     * Anda dapat menggunakan {@link Arrays#sort(Object [])} untuk mengurutkan array, tidak perlu 
     * mengimplementasikan algoritma pengurutan sendiri. 
     * Array masukan tidak mungkin null.
     * Pastikan isi dari array input tidak berubah.
     * 
     * @param arr1 array pertama untuk digabungkan dan diurutkan
     * @param arr2 array kedua untuk digabungkan dan diurutkan
     * @param <T> tipe elemen yang dapat dibandingkan
     * @return array yang diurutkan yang merupakan gabungan dari arr1 dan arr2
     */
    public static <T extends Comparable<T>> T[] mergeAndSortArrays(T[] arr1, T[] arr2) {
        int totalLength = arr1.length + arr2.length;
        T[] result = Arrays.copyOf(arr1, totalLength);
        System.arraycopy(arr2, 0, result, arr1.length, arr2.length);
        Arrays.sort(result);
        return result;
    }

    /**
     * Menemukan elemen maksimum dalam array berisikan elemen yang "comparable".
     * Anda dapat menggunakan {@link Comparable#compareTo(Object)} untuk membandingkan elemen.
     * Array masukan tidak mungkin null.
     * Pastikan isi dari array input tidak berubah.
     * 
     * @param arr array untuk mencari elemen maksimum
     * @param <T> tipe elemen yang dapat dibandingkan
     * @return elemen maksimum dalam array
     */
    public static <T extends Comparable<T>> T findMax(T[] arr) {
        if (arr.length == 0) {
            throw new IllegalArgumentException("Array is empty");
        }
        T max = arr[0];
        for (int i = 1; i < arr.length; i++) {
            if (arr[i].compareTo(max) > 0) {
                max = arr[i];
            }
        }
        return max;
    }

    /**
     * Menerapkan fungsi mapper ke setiap elemen dalam array dan mengembalikan array hasilnya.
     * Anda dapat menggunakan {@link Function#apply(Object)} untuk menerapkan fungsi mapper ke 
     * setiap elemen. Contoh arr[0] = mapper.apply(arr[0])
     * Array masukan tidak mungkin null.
     * Pastikan isi dari array input tidak berubah.
     * 
     * @param arr array untuk menerapkan fungsi mapper
     * @param mapper fungsi yang akan diterapkan ke setiap elemen dalam array
     * @param <T> tipe elemen dalam array 
     * @return array hasil dari menerapkan fungsi mapper ke setiap elemen dalam array masukan
     */
    public static <T> T[] mapArray(T[] arr, Function<T, T> mapper) {
        T[] result = Arrays.copyOf(arr, arr.length);
        for (int i = 0; i < result.length; i++) {
            result[i] = mapper.apply(result[i]);
        }
        return result;
    }

    /**
     * Mengembalikan array baru yang berisi elemen dari array masukan yang memenuhi kondisi yang
     * ditentukan oleh predicate. Anda dapat menggunakan {@link IntPredicate#test(int)} untuk
     * menentukan apakah elemen ke-i memenuhi kondisi yang ditentukan oleh predicate. Contoh:
     * predicate.test(i). 
     * Array masukan tidak mungkin null.
     * Pastikan isi dari array input tidak berubah.
     * 
     * @param <T> tipe elemen dalam array
     * @param arr array untuk di-filter
     * @param predicate kondisi yang harus dipenuhi oleh elemen dalam array
     * @return array baru yang berisi elemen dari array masukan yang memenuhi kondisi yang
     */
    public static <T> T[] filterArray(T[] arr, Predicate<T> predicate) {
        int count = 0;
        for (T element : arr) {
            if (predicate.test(element)) {
                count++;
            }
        }
        
        @SuppressWarnings("unchecked")
        T[] result = (T[]) Array.newInstance(arr.getClass().getComponentType(), count);
        
        int index = 0;
        for (T element : arr) {
            if (predicate.test(element)) {
                result[index++] = element;
            }
        }
        return result;
    }
}