package week3;

public class Product 
{
    String productid;
    String Productname;
    double price;
    String category;
    int stockquantity;
}
class Shoppingcart extends Product
{
    String cartid;
    String customername;
    int quantites;
    double carttotal;
    public void input(String cartid,String customername,int quantites,double carttotal, String productid,String Productname,double price)
    {
        this.cartid=cartid;
        this.customername=customername;
        this.quantites=quantites;
        this.category=category;
        this.productid=productid;

    }
    static int totalProducts=0;
    static String categories;
    Shoppingcart addproduce=new Shoppingcart();
    Shoppingcart()
    {
        
    }
}
