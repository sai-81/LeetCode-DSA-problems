class Cashier {
public:
    int n,dis,k;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        k=0;
        dis=discount;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        k++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=(amount[i]*mp[product[i]]);
        }
        if(k%n==0){
            bill=bill*(100.0-dis)/100.0;
        }
        return bill;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */