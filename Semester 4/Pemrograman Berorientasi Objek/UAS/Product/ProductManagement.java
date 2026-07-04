import java.util.List;

public interface ProductManagement {
    void addProduct(product p);
    product removeProduct(int id);
    void updateProduct(int id , String name , int price , String desc);
    List<product> getAllProducts();
    product getProduct(int id);
}
