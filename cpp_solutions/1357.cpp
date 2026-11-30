class Cashier {
private:
    vector<double> product2price;
    int N;
    int current = 0;
    double discount;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        product2price.resize(201, 0);
        int m = products.size();
        for (int i = 0; i < m; ++i) {
            product2price[products[i]] = prices[i];
        }
        this->N = n;
        this->discount = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        current++;
        double subtotal = 0;
        int m = product.size();
        for (int i = 0; i < m; ++i) {
            subtotal += product2price[product[i]] * amount[i];
        }
        if (current % N == 0) {
            subtotal *= ((100 - discount) / 100);
        }
        return subtotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
