class Solution {
public:
    int count;
    int reverse_pairs(vector<int> &a, vector<int> &b){
        int i = 0, j = 0, cnt = 0;
        int m = a.size();
        int n = b.size();
    
        while(i < m && j < n){
            if((long long)(a[i]) > 2 * (long long)(b[j])){
                cnt += m-i;
                j++;
            }else{
                i++;
            }
        }
        return cnt;
    }

    void merge(vector<int> &a, vector<int> &b, vector<int> &arr){
        int i = 0, j = 0, k = 0;
        while(i < a.size() && j < b.size()){
            if(a[i] < b[j]){
                arr[k] = a[i];
                i++;
                k++; 
            }else{
                arr[k] = b[j];
                k++;
                j++;
            }
        }

        while(i < a.size()){
            arr[k] = a[i];
            i++;
            k++;
        }

        while(j < b.size()){
            arr[k] = b[j];
            k++;
            j++;
        }
    }

    void  mergeSort(vector<int> &arr){
        if(arr.size() <= 1){
            return;
        }
        int n = arr.size();
        vector<int> a(n/2);
        vector<int> b(n - n/2);
        int idx = 0;

        for(int i = 0; i < n/2; i++){
            a[i] = arr[idx];
            idx++;
        }

        for(int i = 0; i < n - n/2; i++){
            b[i] = arr[idx];
            idx++;
        }

        mergeSort(a);
        mergeSort(b);
        count += reverse_pairs(a,b);
        merge(a, b, arr);
    }

    int reversePairs(vector<int>& arr) {
        count = 0;
        mergeSort(arr);
        return count;
    }
};