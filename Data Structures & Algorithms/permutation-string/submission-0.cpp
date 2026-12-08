class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1=s1.length();
        int i=0;
        int j=i+n1;
        int arr[26]={0};
        for(int i=0;i<n1;i++){
            int num=s1[i]-'a';
            arr[num]++;
        }
        int copy[26]={0};
        for(int i=0;i<26;i++){
            copy[i]=arr[i];
        }
        while(j<=s2.length()){
            for(int k=i;k<j;k++){
                int no=s2[k]-'a';
                arr[no]--;
            }
            bool op=true;
            for(int k=0;k<n1;k++){
                int n=s1[k]-'a';
                if(arr[n]!=0){
                    op=false;
                    break;
                }
            }
            if(op){
                return true;
            }
            i++;
            j++;
            for(int i=0;i<26;i++){
                arr[i]=copy[i];
            }
        }
        return false;
    }
};
