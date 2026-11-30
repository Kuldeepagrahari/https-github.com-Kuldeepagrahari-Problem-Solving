class Cashier {
private:
    int customerNumber = 0;
    int nth, discount;
    vector<int> prod, prices;
    vector<int> priceById;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> nth = n;
        this -> discount = discount;
        this -> prod = products;
        this -> prices = prices;
        this -> priceById.assign(201, 0); 

        for(int i = 0; i < products.size(); i++) {
            priceById[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customerNumber ++;
        
        double bill = 0.0;

        for(int i = 0; i < product.size(); i++) {
            double price_i = double(priceById[product[i]]);
            double amount_i = double(amount[i]);
            bill += price_i * amount_i;
        }

        if(customerNumber % nth == 0) {
            bill = bill * (100.0 - double(discount)) / 100.0;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */