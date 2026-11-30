class Cashier {
private:
    unordered_map<int, int> idToPrice;
    int customerIdex, n, discount;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for (int i=0; i<products.size(); ++i) {
            idToPrice[products[i]] = prices[i];
        }
        this->discount = discount;
        this->n = n;
        customerIdex = 0;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0.0;
        for (int i=0; i<product.size(); ++i) {
            double currPrice = (double)amount[i] * idToPrice[product[i]];
            if (customerIdex % n == n-1) {
                currPrice *= ((100.0-discount) / 100);
            }
            total += currPrice;
        }
        ++customerIdex;
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */