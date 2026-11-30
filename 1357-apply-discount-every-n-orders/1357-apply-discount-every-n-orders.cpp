class Cashier {
public:
    int customer=0;
    map<int,int>mp;
    int dis;
    int total;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int x=products.size();
        for(int i=0;i<x;i++){
            mp[products[i]]=prices[i];
        }
        dis=discount;
        total=n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        int n=product.size();
        double ans =0;
        for(int i=0;i<n;i++){
          ans = ans+ mp[product[i]]*amount[i];
        }
        if(customer%total==0){
            ans=ans*(100-dis)/100.00;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */