class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }

        int temp=x;
        int rev=0;
    while(x>0){
        int r=x%10;
        if(rev>INT_MAX/10){
            return 0;
        }
        rev=rev*10+r;
x=x/10;
    }
if(temp==rev){
    return 1;

}
else{
    return 0;
}
    }
};