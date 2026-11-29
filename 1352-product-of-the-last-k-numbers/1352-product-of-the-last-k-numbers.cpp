class ProductOfNumbers {
public:
    vector<int> arr;
    ProductOfNumbers() {

    }
    
    void add(int num) {
       if(!arr.empty()){
            if(arr.back()==0){
                arr.clear();
                arr.push_back(num);
            }else
            arr.push_back(arr.back()*num);
       }else{
            arr.push_back(num);
       }
    }
    
    int getProduct(int k) { 
        if(arr.size() == k) return arr.back();
        if(arr.size()<k) return 0;
        return arr.back()/ arr[arr.size()-k-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */