class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int temp;
        int n=arr.size();
        for(int i=0;i<n-1;i++){
            temp=0;
            for(int j=i+1;j<n;j++){
                if (temp<arr[j]){
                    temp=arr[j];
                }
            }
            arr[i]=temp;
        }
        arr.back()=-1;
        return arr;
    }
};