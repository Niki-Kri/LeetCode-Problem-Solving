#define ll long long

class Cashier{
public:
    int n,d,c;
    ll pr[205];
    Cashier(int n,int discount,vector<int>& products,vector<int>& prices){
        this->n=n;
        d=discount;
        c=0;
        for(int i=0;i<205;i++)pr[i]=0;
        for(int i=0;i<(int)products.size();i++){
            pr[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product,vector<int> amount){
        c++;
        ll sub=0;
        for(int i=0;i<(int)product.size();i++){
            sub+=pr[product[i]]*(ll)amount[i];
        }
        double ans=(double)sub;
        if(c%n==0){
            ans=ans*((100.0-d)/100.0);
        }
        return ans;
    }
};