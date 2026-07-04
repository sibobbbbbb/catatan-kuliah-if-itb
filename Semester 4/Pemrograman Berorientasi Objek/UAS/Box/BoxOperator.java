package Box;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

public class BoxOperator{
    public static <T> List<T> getContents(Box<?> box, Class<T> type) {
        // Implement this function.
        // Case need to be handled: Box may contains null value, please make sure it is not returned.
        List<T> p = new ArrayList<>();     
        for (Object item : box.getContents()) {
            if (type.isInstance(item) && item != null)
            {
                p.add(type.cast(item));
            }
        }

        return p;
    }

    public static void main(String[] args) {
        List<Object> mixedContents = Arrays.asList(1, "2", 23.4,null);
        Box<Object> x = new Box<>(mixedContents);
        List<Double> contents = BoxOperator.getContents(x,Double.class);
        System.out.println(contents);
    }
}