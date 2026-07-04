import java.util.List;
import java.util.ArrayList;

public class ProductCatalog implements ProductManagement {
    
    List<product> products;
    
    public ProductCatalog() {
        this.products = new ArrayList<>();
    }

    @Override
    public void addProduct(product p) {
        products.add(p);
    }

    @Override
    public product removeProduct(int id) {
        for (product p : products) {
            if (p.getId() == id) {
                products.remove(p);
                return p;
            }
        }
        return null;
    }

    @Override
    public void updateProduct(int id, String name, int price, String desc) {
        boolean found = false;
        for (product p : products) {
            if (p.getId() == id) {
                p.setName(name);
                p.setPrice(price);
                p.setDesc(desc);
                found = true;
            }
        }
        if (!found) {
            System.out.println("Product not found");
        }   
    }

    @Override
    public List<product> getAllProducts() {
        return products;
    }

    @Override
    public product getProduct(int id) {
        for (product p : products) {
            if (p.getId() == id) {
                return p;
            }
        }
        return null;
    }
}