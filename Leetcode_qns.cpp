// 14. Longest Common Prefix
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string first=strs[0];
        string last=strs[strs.size()-1];
        string result="";
        for(int i=0;i<min(first.size(),last.size());i++){
            if(first[i]==last[i]){
                result+=first[i];
            }
            else{
                return result;
            }
        }
        return result;
    }
};



// 167 Two Sum II-Input Array is Sorted
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int i=0;
        int j=numbers.size()-1;
        vector<int>temp;
        while(i<j){
            int sum=numbers[i]+numbers[j];
            if(sum==target){
                temp.push_back(i+1);
                temp.push_back(j+1);
                break;
            }
            else if(sum<target){
                i++;
            }
            else{
                j--;
            }
        }
        return temp;
    }
};



// 53. Maximum subarray sum
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr_sum=nums[0];
        int max_sum=nums[0];
        for(int i=1;i<nums.size();i++){
            curr_sum=max(nums[i],curr_sum+nums[i]);
            max_sum=max(curr_sum,max_sum);
        }
        return max_sum;
    }
};



// 1108 Defanging an IP Address
class Solution {
public:
    string defangIPaddr(string address) {
        string result;
        for(char c:address){
            if(c=='.'){
                result+="[.]";
            }
            else{
                result+=c;
            }
        }
        return result;
        }
};



// 709 To Lower Case
class Solution {
public:
    string toLowerCase(string s) {
        string result;
        for(char c:s){
            if(c>=65 && c<=90){
                result+=(c+32);
            }
            else{
                result+=c;
            }
        }
        return result;
    }
};



// 344. Reverse String
class Solution {
public:
    void reverseString(vector<char>& s) {
        int i=0;
        int j=s.size()-1;
        while(i<=j){
            char temp=s[i];
            s[i]=s[j];
            s[j]=temp;
            i++;
            j--;
        }
    }
};



// 26. Remove Duplicates from Sorted Array
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
        int i=0;
        int j=1;
        while(j<nums.size()){
            if(nums[i]==nums[j]){
                j++;
            }
            else{
                nums[i+1]=nums[j];
                i++;
            }
        }
        return i+1;
    }
};



// 1480. Running Sum of 1d Array
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int>result;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            result.push_back(sum);
        }
        return result;
    }
};



// 2390 Removing stars from string
class Solution {
public:
    string removeStars(string s) {
        stack<char>st;
        for(char ch:s){
            if(ch=='*'){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};


// 3903 Smallest Stable Index I
class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int maxi=nums[0];
            for(int j=0;j<=i;j++){
                maxi=max(nums[j],maxi);
            }
            int mini=nums[i];
            for(int j=i;j<n;j++){
                mini=min(nums[j],mini);
            }
            if(maxi-mini<=k){
                return i;
            }
        }
        return -1;
    }

};


// 345 Reverse vowels of a string
class Solution {
public:
    string reverseVowels(string s) {
        int left=0;
        int right=s.size()-1;
        set<char>vowels={'a','e','i','o','u'};
        while(left<right){
            while(left<right && vowels.find(tolower(s[left]))==vowels.end()){
                left++;
            }
            while(left<right && vowels.find(tolower(s[right]))==vowels.end()){
                right--;
            }           
            if(left<right){
                swap(s[left],s[right]);
                left++;
                right--;
            } 
        }
        return s;
    }
};


// 58. Length of last word
class Solution {
public:
    int lengthOfLastWord(string s) {
        int i=s.length()-1;
        int len=0;
        while(i>=0 && s[i]==' '){
            i--;
        }
        while(i>=0 && s[i]!=' '){
            len++;
            i--;
        }
        return len;
    }
};


// 415. Add Strings
class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        int carry = 0;

        string ans = "";

        while(i >= 0 || j >= 0 || carry) {

            int a = 0;
            int b = 0;

            if(i >= 0)
                a = num1[i] - '0';

            if(j >= 0)
                b = num2[j] - '0';

            int sum = a + b + carry;

            ans += (sum % 10) + '0';

            carry = sum / 10;

            i--;
            j--;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};




// 836 Rectangle Overlap
class Solution {
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        if(rec1[0]<rec2[2] && rec2[0]<rec1[2] && rec1[1]<rec2[3] && rec2[1]<rec1[3]){
            return true;
        }
        
        return false;
    }
};



//747. Largest Number at least twice of others
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi=nums[0];
        int maxi_index=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>maxi){
                maxi=nums[i];
                maxi_index=i;
            }  
        }
        for(int i=0;i<nums.size();i++){
            if(2*nums[i]>maxi && nums[i]!=maxi){
                return -1; 
            }
        }
        return maxi_index;
    }
};



// 88. Merge sorted array
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for (int j = 0, i = m; j<n; j++){
            nums1[i] = nums2[j];
            i++;
        }
        sort(nums1.begin(),nums1.end());
    }
};



// 1903. Largest Odd number in a string 
class Solution {
public:
    string largestOddNumber(string num) {
        for (int i = num.size() - 1; i >= 0; i--) {
            if ((num[i] - '0') % 2 != 0) {
                return num.substr(0, i + 1);
            }
        }
        return "";
    }
};



// 69. Sqrt(x)
class Solution {
public:
    int mySqrt(int x) {
        if(x==0 || x==1){
            return x;
        }
        int left=0;
        int right=x;
        int ans=0;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(mid<=x/mid){
                ans=mid;
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return ans;
    }
};




// 367. Valid Perfect Square
class Solution {
public:
    bool isPerfectSquare(int num) {
        int left=1;
        int right=num;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(mid==num/mid && num%mid==0){
                return true;
            }
            else if(mid<num/mid){
                left=mid+1;
            }
            else{
                right=mid-1;
            }
        }
        return false;
    }
};



// 20. Valid parentheses
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                st.push(ch);
            } else {
                if (st.empty()) {
                    return false;
                }
                char top = st.top();
                st.pop();
                if (ch == ')' && top != '(') return false;
                if (ch == ']' && top != '[') return false;
                if (ch == '}' && top != '{') return false;
            }
        }
        return st.empty();
    }
};





// 74. Search a 2D Matrix
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int left=0;
        int right=m*n-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            int row=mid/n;
            int col=mid%n;
            if(matrix[row][col]==target){
                return true;
            }
            else if(matrix[row][col]<target){
                left=mid+1;
            }
            else{
                right=mid-1;
            }

            }
            return false;
        }
};




// 832. Flipping an image
class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        for(auto &row:image){
            reverse(row.begin(),row.end());

            for(auto &x:row){
                x=1-x;
            }
        }
        return image;
    }
};



// 1672. Richest Customer Wealth
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxi=0;
        for(auto &row:accounts){
            int sum=0;
            for(auto &x:row){
                sum+=x;
            }
            maxi=max(maxi,sum);
        }
        return maxi;
    }
};




// 1572. Matrix Diagonal Sum
class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=mat[i][i];   //primary diagonal
            sum+=mat[i][n-i-1];  //secondary diagonal
        }
        if(n%2==1){
            sum-=mat[n/2][n/2];
        }
        return sum;
    }
};


//54. Spiral Matrix
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        int top=0;
        int bottom=m-1;
        int left=0;
        int right=n-1;
        vector<int>spiral;
        while(top<=bottom && left<=right){
            for(int i=left;i<=right;i++){
                spiral.push_back(matrix[top][i]);
            }   
            top=top+1;
            for(int i=top;i<=bottom;i++){
                spiral.push_back(matrix[i][right]);
            }
            right=right-1;
            if(top<=bottom){
                for(int i=right;i>=left;i--){
                    spiral.push_back(matrix[bottom][i]);
                }
                bottom=bottom-1;
            }
            if(left<=right){
                for(int i=bottom;i>=top;i--){
                    spiral.push_back(matrix[i][left]);
                }
                left=left+1;
            }
        }
        return spiral;
    }
};




// 941. Valid Mountain Array
class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n=arr.size();
        int left=0,right=n-1;
        if(n<3){
            return false;
        }
        while(left+1<n && arr[left]<arr[left+1]){
            left++;
        }
        while(right>0 && arr[right-1]>arr[right]){
            right--;
        }
        return left==right && left!=0 && left!=n-1;
    }
};





//742. Find pivot index
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int low=0,high=0;
            for(int j=i-1;j>=0;j--){
                low+=nums[j];
            }
            for(int k=i+1;k<nums.size();k++){
                high+=nums[k];
            }
            if(low==high){
                return i;
            }
        }
        return -1;
    }
};



// 1299. Replace Elements with Greatest Element on Right Side
class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int>res;
        for(int i=0;i<arr.size()-1;i++){
            int maxi=0;
            for(int j=i+1;j<arr.size();j++){
                maxi=max(maxi,arr[j]);
            }
            res.push_back(maxi);
        }
        res.push_back(-1);
        return res;
    }
};




//566. Reshape the Matrix
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m=mat.size();
        int n=mat[0].size();
        if(m*n!=r*c){
            return mat;
        }
        int row=0,col=0;
        vector<vector<int>>ans(r,vector<int>(c));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans[row][col]=mat[i][j];
                col++;
                if(col==c){
                    col=0;
                    row++;
                }
            }
        }
        return ans;
    }
};





// 844. Backspace String Compare
class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> st1, st2;

        // Process s
        for(char c : s) {
            if(c != '#') {
                st1.push(c);
            }
            else if(!st1.empty()) {
                st1.pop();
            }
        }

        // Process t
        for(char c : t) {
            if(c != '#') {
                st2.push(c);
            }
            else if(!st2.empty()) {
                st2.pop();
            }
        }

        return st1 == st2;
    }
};




// 1832. Check if the Sentence Is Pangram
class Solution {
public:
    bool checkIfPangram(string sentence) {
        set<char>s;
        for(char c:sentence){
            s.insert(c);
        }
        if(s.size()==26){
            return true;
        }
        else{
            return false;
        }
    }
};
// -------------OR------------------------------------
// 1832. Check if the Sentence Is Pangram
class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<bool> seen(26, false);
        for (char c : sentence) {
            seen[c - 'a'] = true;
        }
        for (bool letter : seen) {
            if (!letter) {
                return false;
            }
        }
        return true;
    }
};





// 283. Move Zeroes
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left = 0;

        for (int right = 0; right < nums.size(); right++) {
            if (nums[right] != 0) {
                swap(nums[right], nums[left]);
                left++;
            }
        }        
    }
};




// 2706. Buy Two Chocolates
class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int min1 = INT_MAX;
        int min2 = INT_MAX;
        for(int n:prices){
            if(n<min1){
                min2=min1;
                min1=n;
            }
            else if(n<min2){
                min2=n;
            }
        }
        int cost=min1+min2;
        if(cost<=money){
            return money-cost;
        }
        return money;
    }
};



// 48. Rotate Image
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        // Transpose of matrix
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        // reverse of matrix
        for(int i=0;i<n;i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};



// 1394. Find Lucky Integer in an Array
class Solution {
public:
    int findLucky(vector<int>& arr) {
        vector<int>count(501,0);
        for(int x:arr){
            count[x]++;
        }
        int ans=-1;
        for(int i=1;i<=500;i++){
            if(count[i]==i){
                ans=i;
            }
        }
        return ans;
    }
};





// 1464. Maximum Product of Two Elements in an Array
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi1=0;
        int maxi2=0;
        for(int n:nums){
            if(n>maxi1){
                maxi2=maxi1;
                maxi1=n;
            }
            else if(n>maxi2){
                maxi2=n;
            }
        }
        return (maxi1-1)*(maxi2-1);
    }
};






// 136. Single Number
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int x:nums){
            ans=ans^x;
        }
        return ans;
    }
};



// 334. Increasing Triplet Subsequence
class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int first_min=INT_MAX;
        int second_min=INT_MAX;
        for(int n:nums){
            if(n<=first_min){
                first_min=n;
            }
            else if(n<=second_min){
                second_min=n;
            }
            else{
                return true;
            }
        }
        return false;
    }
};






// 1047. Remove All Adjacent Duplicates In String
class Solution {
public:
    string removeDuplicates(string s) {
        string st="";
        for(char ch:s){
            if(st.empty() || st.back()!=ch){
                st.push_back(ch);
            }
            else{
                st.pop_back();
            }
        }
        return st;
    }
};






// 414. Third maximum number
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long first = LLONG_MIN;
        long long second = LLONG_MIN;
        long long third = LLONG_MIN;

        for(int n : nums) {
            if(n == first || n == second || n == third)
                continue;

            if(n > first) {
                third = second;
                second = first;
                first = n;
            }
            else if(n > second) {
                third = second;
                second = n;
            }
            else if(n > third) {
                third = n;
            }
        }

        if(third == LLONG_MIN)
            return first;

        return third;
    }
};




// 796. Rotate String
class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!=goal.size()){
            return false;
        }
        string concat=s+s;
        if(concat.find(goal)!=string::npos){
            return true;
        }
        return false;
    }
};




//349. Intersection of Two Arrays 
class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> s;
        for(int num1:nums1){
            for(int num2:nums2){
                if(num1==num2){
                    s.insert(num1);
                }
            }
        }
        vector<int> ans(s.begin(),s.end());
        return ans;
    }
};




// 118. Pascal's triangle
class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=0;i<numRows;i++){
            int val=1;
            vector<int>row;
            for(int k=0;k<=i;k++){
                row.push_back(val);
                val=val*(i-k)/(k+1);
            }
            ans.push_back(row);
        }
        return ans;
    }
};




// 1431. Kids With the Greatest Number of Candies
class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxi=0;
        vector<bool>res;
        for(int i:candies){
            maxi=max(maxi,i);
        }
        for(int i:candies){
            if(i+extraCandies>=maxi){
                res.push_back(true);
            }
            else{
                res.push_back(false);
            }
        }
        return res;
    }
};






// 28. Find the Index of the First Occurrence in a String
class Solution {
public:
    int strStr(string haystack, string needle) {
        if (haystack.length() < needle.length()) {
            return -1;
        }
        
        for (int i = 0; i <= haystack.length() - needle.length(); i++) {
            if (haystack.substr(i, needle.length()) == needle) {
                return i;
            }
        }
        
        return -1;        
    }
};





// 350. Intersection of Two Arrays II
class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        vector<int> ans;
        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()) {
            if(nums1[i] == nums2[j]) {
                ans.push_back(nums1[i]);
                i++;
                j++;
            }
            else if(nums1[i] < nums2[j]) {
                i++;
            }
            else {
                j++;
            }
        }

        return ans;
    }
};




// 75. Sort Colors
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0;
        int mid=0;
        int high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};




// 75. Sort Colors
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0;
        int mid=0;
        int high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};




// 977. Squares of a Sorted Array
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>result;
        for(int x:nums){
            result.push_back(x*x);
        }
        sort(result.begin(),result.end());
        return result;
    }
};






// 867. Transpose matrix
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<vector<int>> result(n,vector<int>(m));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                result[j][i]=matrix[i][j];
            }
        }
        return result;
    }
};





// 448. Find All Numbers Disappeared in an Array
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<bool> found(nums.size() + 1, false);
        vector<int> res;

        for(int num : nums) {
            found[num] = true;
        }

        for(int i = 1; i <= nums.size(); i++) {
            if(!found[i]) {
                res.push_back(i);
            }
        }

        return res;
    }
};



// 66. Plus One
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        for (int i = digits.size() - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};





// 67. Add Binary
class Solution {
 public:
  string addBinary(string a, string b) {
    string ans;
    int carry = 0;
    int i = a.length() - 1;
    int j = b.length() - 1;

    while (i >= 0 || j >= 0 || carry) {
      if (i >= 0)
        carry += a[i--] - '0';
      if (j >= 0)
        carry += b[j--] - '0';
      ans += carry % 2 + '0';
      carry /= 2;
    }

    reverse(begin(ans), end(ans));
    return ans;
  }
};





// 27. Remove element
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int index = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[index] = nums[i];
                index++;
            }
        }
        return index;
    }
};




// 929. Unique Email Addresses
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        int n = emails.size();
        unordered_set<string> st;
        int i = 0, j = 0;

        while (i < n) {
            string temp = "";
            j = 0;

            while (j < emails[i].size()) {
                if (emails[i][j] >= 'a' && emails[i][j] <= 'z') {
                    temp.push_back(emails[i][j]);
                    j++;
                } else if (emails[i][j] == '.') {
                    j++;
                } else if (emails[i][j] == '+') {
                    while (emails[i][j] != '@') j++;
                } else if (emails[i][j] == '@') {
                    while (j < emails[i].size()) {
                        temp.push_back(emails[i][j]);
                        j++;
                    }
                }
            }

            st.insert(temp);
            i++;
        }

        return st.size();
    }
};



//168. Excel Sheet Column Title
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string res = "";

        while (columnNumber > 0) {
            columnNumber--;
            res = char((columnNumber % 26) + 'A') + res;
            columnNumber /= 26;
        }
        
        return res;        
    }
};






//500. Keyboard Row
class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";

        vector<string> ans;

        for (string word : words) {
            int count1 = 0, count2 = 0, count3 = 0;

            for (char ch : word) {
                ch = tolower(ch);

                if (row1.find(ch) != string::npos)
                    count1++;
                else if (row2.find(ch) != string::npos)
                    count2++;
                else if (row3.find(ch) != string::npos)
                    count3++;
            }

            if (count1 == word.length() ||
                count2 == word.length() ||
                count3 == word.length()) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};




//15. 3Sum
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i-1]) {
                continue;
            }
            
            int j = i + 1;
            int k = nums.size() - 1;

            while (j < k) {
                int total = nums[i] + nums[j] + nums[k];

                if (total > 0) {
                    k--;
                } else if (total < 0) {
                    j++;
                } else {
                    res.push_back({nums[i], nums[j], nums[k]});
                    j++;

                    while (nums[j] == nums[j-1] && j < k) {
                        j++;
                    }
                }
            }
        }
        return res;        
    }
};







// 905. Sort Array By Parity
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            if(nums[i]%2==0){
                i++;
            }
            else if(nums[j]%2!=0){
                j--;
            }
            else{
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
            }
        }
        return nums;
    }
};




//19. Remove Nth Node from End of list
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int cnt=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            cnt++;
            temp=temp->next;
        }
        if (cnt == n) {
            ListNode* next = head->next;
            delete head;
            return next;
        }
        temp=head;
        for(int i=0;i<cnt-n-1;i++){
            temp=temp->next;
        }
        ListNode* removed=temp->next;
        temp->next = temp->next->next;
        delete removed;
       
        return head;
    }
};




//141. Linked List Cycle 
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(fast==slow){
                return true;
            }
        }
        return false;
    
    }
};








//1472. Design Browser History
class BrowserHistory {
public:
    stack<string> history;
    stack<string> future;
	
    BrowserHistory(string homepage) {
        history.push(homepage);
        future = stack<string>();           // Reset the forward stack.
    }
    
    void visit(string url) {
        history.push(url);
        future = stack<string>();           // Reset the forward stack.
    }
    
    string back(int steps) {
        while(steps > 0 && history.size() > 1) { // Always keep at least one element in the stack. 
            future.push(history.top());
            history.pop();
            steps--;
        }
        return history.top();
    }
    
    string forward(int steps) {
        while(steps > 0 && future.size() > 0) {
            history.push(future.top());
            future.pop();
            steps--;
        }
        return history.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */





//146. LRU Cache
class LRUCache {
public:
    class Node{
        public:
         int key,value;
         Node* next;
         Node* prev;
         Node(int k,int v){
            key=k;
            value=v;
            prev=NULL;
            next=NULL;
         }
    };
    unordered_map<int,Node*>mp;
    Node* head;
    Node* tail;
    int capacity;
    LRUCache(int cap) {
        capacity=cap;
        head=new Node(-1,-1);
        tail=new Node(-1,-1);
        head->next=tail;
        tail->prev=head;
    }
    void removeNode(Node* node){
        Node* prevNode=node->prev;
        Node* nextNode=node->next;
        prevNode->next=nextNode;
        nextNode->prev=prevNode;
    }
    void insertFront(Node* node){
        node->next=head->next;
        node->prev=head;
        head->next->prev=node;
        head->next=node;
    }
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }
        Node* node=mp[key];
        removeNode(node);
        insertFront(node);
        return node->value;
    }
    
    void put(int key, int value) {
        if(mp.find(key)!=mp.end()){
            Node* node=mp[key];
            node->value=value;
            removeNode(node);
            insertFront(node);
            return;
        }
        if(mp.size()==capacity){
            Node* lru=tail->prev;
            removeNode(lru);
            mp.erase(lru->key);
        }
        Node* newNode=new Node(key,value);
        insertFront(newNode);
        mp[key]=newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */






//160. Intersection of Two Linked Lists
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
	ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
		ListNode *ptr1 = headA;
		ListNode *ptr2 = headB;
		while(ptr1 != ptr2){
			if(ptr1 == NULL){
				ptr1 = headB;
			}
			else{
				ptr1 = ptr1 -> next;
			}
			if(ptr2 == NULL){
				ptr2 = headA;
			}
			else{
				ptr2 = ptr2 -> next;
			}
		}
		return ptr1;
	}
};








//21. Merge Two Sorted lists 
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* temp = &dummy;

        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val <= list2->val) {
                temp->next = list1;
                list1 = list1->next;
            } else {
                temp->next = list2;
                list2 = list2->next;
            }
            temp = temp->next;
        }

        if (list1 != nullptr)
            temp->next = list1;
        else
            temp->next = list2;

        return dummy.next;
    }
};






//206. Reverse Linked Lists
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr!=NULL){
            ListNode* nextNode=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nextNode;
        }
        return prev;
    }
};








//561. Array partitions
class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        std::sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<nums.size();++i){
            sum+=std::min(nums[i],nums[++i]);
        }
        return sum;
    }
};





//901. Online stock span
class StockSpanner {
private:
 //Store {price, span}
 stack<pair<int, int>> st;
public:
 StockSpanner() {}

 int next(int price) {
 int span = 1;
 //Remove previous prices that are smaller than or
 //equal to the current price
 while(!st.empty() && st.top().first <= price){
 span += st.top().second;
 st.pop();
 }
 //Store the current price and its calculated span
 st.push({price, span});
 return span;
 }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */






//155. Min Stack
class MinStack {
private:
    stack<int> st;
    stack<int> minst;
public:
    MinStack() {
       
    }
   
    void push(int value) {
        st.push(value);
        if(minst.empty()){
            minst.push(value);
        }else{
            minst.push(min(value, minst.top()));
        }
    }
   
    void pop() {
        st.pop();
        minst.pop();
    }
   
    int top() {
        return st.top();
    }
   
    int getMin() {
        return minst.top();
    }
};
 
/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */





//234. Palindrome Linked List 
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        vector<int> listVals;
        while (head) {
            listVals.push_back(head->val);
            head = head->next;
        }
        
        int left = 0, right = listVals.size() - 1;
        while (left < right && listVals[left] == listVals[right]) {
            left++;
            right--;
        }
        return left >= right;
    }
};








//605. Can place flowers 
class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if (n == 0) {
            return true;
        }
        for (int i = 0; i < flowerbed.size(); i++) {
            if (flowerbed[i] == 0 && (i == 0 || flowerbed[i-1] == 0) && (i == flowerbed.size()-1 || flowerbed[i+1] == 0)) {
                flowerbed[i] = 1;
                n--;
                if (n == 0) {
                    return true;
                }
            }
        }
        return false;
    }
};





//303. Range Sum Query- Immutable 
class NumArray {
public:
    NumArray(vector<int> &nums) {
        accu.push_back(0);
        for (int num : nums)
            accu.push_back(accu.back() + num);
    }

    int sumRange(int i, int j) {
        return accu[j + 1] - accu[i];
    }
private:
    vector<int> accu;
};


// Your NumArray object will be instantiated and called as such:
// NumArray numArray(nums);
// numArray.sumRange(0, 1);
// numArray.sumRange(1, 2); 
/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */






// 641. Design Circular Deque
class MyCircularDeque {
public:
    vector<int>v;
    int capacity,front,rear,size;
    MyCircularDeque(int k) {
       v=vector<int>(k,-1);
       capacity=k; 
       front=0;
       rear=0;
       size=0;
    }
    
    bool insertFront(int value) {
        if(isFull()){
            return false;
        }
        if(front==0){
            front=capacity-1;
        }
        else{
            front--;
        }
        v[front]=value;
        size++;
        return true;
    }
    
    bool insertLast(int value) {
        if(isFull()){
            return false;
        }
        v[rear]=value;
        if(rear==capacity-1){
            rear=0;
        }
        else{
            rear++;
        }
        size++;
        return true;
    }
    
    bool deleteFront() {
        if(isEmpty()){
            return false;
        }
        v[front]=-1;
        if (front == capacity - 1) {
            front = 0; 
        } 
        else {
            front++; 
        }
        size--;
        return true;

    }
    
    bool deleteLast() {
        if (isEmpty()) {
            return false;
        }

        if (rear == 0) {
            rear = capacity - 1; 
        } 
        else 
        {
            rear--; 
        }
        v[rear] = -1;
        
        size--;
        return true;
    }

    int getFront() {
        if (isEmpty()){return -1;}
        return v[front];
    }

    int getRear() {
        if (isEmpty()){return -1;} 
        if (rear == 0) {
            return v[capacity - 1]; // Wrap around to the last valid element
        } 
        else {
            return v[rear - 1]; // Get the last element
        }
    }

    bool isEmpty() { return (size == 0); }

    bool isFull() { return (size == capacity); }
};
/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */





//622. Design Circular Queue
class MyCircularQueue {
public:
    vector<int>v;
    int rear =0;
    int front =0;
    int n;
    MyCircularQueue(int k) {
        v = vector<int>(k+1);
        n = k+1;
    }
    bool enQueue(int value) {
        if(isFull()) return false;
        v[rear] = value;
        rear = (rear+1)%n;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        front = (front+1)%n;
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return v[front];
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        int ele = (rear == 0)? n-1: rear-1;
        return v[ele];
    }
    
    bool isEmpty() {
        return front == rear;
    }
    
    bool isFull() {
        return (rear+1)%n == front;

    }
};






//674. Longest Continuous Increasing Subsequence
class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        if(nums.size()<=1)return nums.size();
        int answer=1,count=1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]){
                count++;
                answer=max(answer,count);
            }
            else{
                count=1;
            }
        }
        return answer;
    }
};






//33. Search in Rotated Sorted Array
class Solution {
public:
    int search(std::vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                return mid;
            }

            if (nums[low] <= nums[mid]) {
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else {
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return -1;
    }
};









//290. Word pattern 
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, int> p2i;
        unordered_map<string, int> w2i;
        
        istringstream in(s); string word;
        int i = 0, n = pattern.size();

        
        for(word; in>>word; i++){
            if(i==n || p2i[pattern[i]] != w2i[word]) return false; //If it reaches end before all the words in string 's' are traversed || if values of keys : pattern[i] & word don't match return false
            
            p2i[pattern[i]] = w2i[word] = i+1; //Otherwise map to both to a value i+1
        }
        return i==n; //both the lengths should be equal
    }
};






//459 Repeated Substring Pattern 
class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n = s.length();
        for (int i = 1; i <= n / 2; ++i) {
            if (n % i == 0) {
                string substring = s.substr(0, i);
                string repeated = "";
                for (int j = 0; j < n / i; ++j) {
                    repeated += substring;
                }
                if (repeated == s) return true;
            }
        }
        return false;
    }
};




//119. Pascal triangle II
class Solution {
public:
    std::vector<int> getRow(int rowIndex) {
        std::vector<int> res(1, 1);
        long long prev = 1;
        for(int k = 1; k <= rowIndex; k++) {
            long long next_val = prev * (rowIndex - k + 1) / k;
            res.push_back(next_val);
            prev = next_val;
        }
        return res;
    }
};




//405 Convert a number to hexadecimal 
class Solution {
public:
    string toHex(int num) {
        if (num == 0) {
            return "0";
        }

        long n = num;
        if (n < 0) {
            n = (long)num + 0x100000000;
        }

        string ret = "";

        while (n > 0) {
            int c = n % 16;

            if (c < 10) {
                ret = (char)(c + '0') + ret;
            } else {
                c -= 10;
                ret = (char)(c + 'a') + ret;
            }

            n /= 16;
        }

        return ret;
    }
};





//412. Fizz Buzz
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> ans;

        for (int i = 1; i <= n; i++) {
            if (i % 3 == 0 && i % 5 == 0) {
                ans.push_back("FizzBuzz");
            } else if (i % 3 == 0) {
                ans.push_back("Fizz");
            } else if (i % 5 == 0) {
                ans.push_back("Buzz");
            } else {
                ans.push_back(to_string(i));
            }
        }

        return ans;
    }
};






//409. Longest Palindrome 
class Solution {
public:
    int longestPalindrome(string s) {
        int oddCount = 0;
        unordered_map<char, int> ump;
        for(char ch : s) {
            ump[ch]++;
            if (ump[ch] % 2 == 1)
                oddCount++;
            else    
                oddCount--;
        }
        if (oddCount > 1)
            return s.length() - oddCount + 1;
        return s.length();
    }
};





//434. Number of Segments in a String
class Solution {
public:
    int countSegments(string s) {
      if(s.empty()){
        return 0;
      }  int cnt=0;bool m=false;
      for(char ch:s){
        if(ch!=' '){
            m=true;
            continue;
        }
        if(ch==' ' && m){
            cnt++;
            m=false;
        }
      }
      if(m){
        cnt++;
      }
      return cnt;
    }
};





// 94. Binary Tree Inorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> inorderTraversal(TreeNode* root) {
        if(root){
            inorderTraversal(root->left);
            ans.push_back(root->val);
            inorderTraversal(root->right);
        }
        return ans;
    }
};




// 144. Binary Tree Preorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> preorderTraversal(TreeNode* root) {
        if(root){
        ans.push_back(root->val);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
        }
        return ans;
    }
};






// 145. Binary Tree Postorder Traversal
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int>ans;
    vector<int> postorderTraversal(TreeNode* root) {
        if(root){
            postorderTraversal(root->left);
            postorderTraversal(root->right);
            ans.push_back(root->val);
        }
        return ans;
    }
};






// 102. Binary Tree Level Order Traversal
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == nullptr) {
            return ans;
        }

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            int size = q.size();
            vector<int> level;

            for(int i = 0; i < size; i++) {
                TreeNode* current = q.front();
                q.pop();

                level.push_back(current->val);

                if(current->left != nullptr) {
                    q.push(current->left);
                }

                if(current->right != nullptr) {
                    q.push(current->right);
                }
            }

            ans.push_back(level);
        }

        return ans;
    }
};




//111. Minimum depth of binary tree 
class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) return 0;

        if (root->left == nullptr)
            return 1 + minDepth(root->right);

        if (root->right == nullptr)
            return 1 + minDepth(root->left);

        return 1 + min(
            minDepth(root->left),
            minDepth(root->right)
        );
    }
};




//104. Maximum depth of Binary Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (!root) {
            return 0;
        }
        return 1 + max(maxDepth(root->left), maxDepth(root->right));        
    }
};





//520. Detect capital 
class Solution {
public:
    bool detectCapitalUse(string word) {
        int count=0;
        if(word.size()==1)
            return true;
        
        for(int i=0; i<word.size(); i++)
            if(isupper(word[i]))
                count++;
        
        if(count==1 && isupper(word[0]))
            return true;
        if(count==0 || count==word.size())
            return true;
        else
            return false;
    }
};






//504. Base 7
class Solution {
public:
    string convertToBase7(int num) {
        if(num == 0) return "0";

        bool sign = num < 0 ? true : false;
        num = abs(num);
        string ans = "";

        while(num){
            ans += (num % 7 + '0');
            num /= 7;
        }
        reverse(ans.begin(), ans.end());
        
        return sign ? "-"+ans : ans;
    }
};




//257. Binary tree paths
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void findPath(TreeNode* node, vector<string>& ans, string temp) {
        temp += to_string(node->val);  // Add the current node value to the path
        if (node->left) findPath(node->left, ans, temp + "->");  // Traverse left
        if (node->right) findPath(node->right, ans, temp + "->"); // Traverse right
        if (!node->left && !node->right) ans.push_back(temp);  // Add path if leaf node
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        if (root) findPath(root, ans, "");  // Start traversal from the root
        return ans;
    }
};





//521. longest uncommon subsequence I
class Solution {
public:
    int findLUSlength(string a, string b) {
        if(a==b){return -1;}
        if(a.length()>b.length()){return a.length();}
        if(b.length()>a.length()){return b.length();}
        return a.length();
    }
};





// 541. Reverse String II
class Solution {
public:
    string reverseStr(string s, int k) {

        int step = 2 * k;

        for(int i = 0; i < s.length(); i += step){

            int start = i;
            int end = min(i + k - 1, (int)s.length() - 1);

            while(start < end){
                swap(s[start], s[end]);
                start++;
                end--;
            }
        }

        return s;
    }
};






//110. Balanced Binary Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isBalanced(TreeNode* root) {
        return dfs(root).first;        
    }

private:
    pair<bool, int> dfs(TreeNode* node) {
        if (!node) return {true, 0};
        
        auto [leftBalanced, leftHeight] = dfs(node->left);
        auto [rightBalanced, rightHeight] = dfs(node->right);
        
        bool isBalanced = leftBalanced && rightBalanced && abs(leftHeight - rightHeight) <= 1;
        
        return {isBalanced, 1 + max(leftHeight, rightHeight)};
    }    
};






//100. Same Tree
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // If both nodes are NULL, they are identical
        if (p == NULL && q == NULL) {
            return true;
        }
        // If only one of the nodes is NULL, they are not identical
        if (p == NULL || q == NULL) {
            return false;
        }
        // Check if values are equal and recursively check left and right subtrees
        if (p->val == q->val) {
            return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
        }
        // Values are not equal, they are not identical
        return false;
    }
};




//101. Symmetric Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        return isMirror(root->left, root->right);
    }

private:
    bool isMirror(TreeNode* n1, TreeNode* n2) {
        if (n1 == nullptr && n2 == nullptr) {
            return true;
        }
        
        if (n1 == nullptr || n2 == nullptr) {
            return false;
        }
        
        return n1->val == n2->val && isMirror(n1->left, n2->right) && isMirror(n1->right, n2->left);
    }
};





// 108. Convert Sorted Array to Binary Search Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    TreeNode* convert(vector<int>& nums,int l,int r){
        if(l>r) return nullptr;

        int mid=l+(r-l)/2;
        TreeNode* root=new TreeNode(nums[mid]);

        root->left=convert(nums,l,mid-1);
        root->right=convert(nums,mid+1,r);

        return root;
    }
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return convert(nums,0,nums.size()-1);
    }
};




//110. Balanced Binary Tree

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* r){
        if(r==NULL) return 0;
        int a = height(r->left);
        int b = height(r->right);
        return a>b ? a+1 : b+1 ;
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL) return true;
        if(abs(height(root->left)-height(root->right))>1) return false;
        if(isBalanced(root->left)&&isBalanced(root->right)) return true;
        return false;
    }
};




 //226. Invert Binary tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) {
            return nullptr;
        }
        
        TreeNode* temp = root->left;
        root->left = root->right;
        root->right = temp;
        
        invertTree(root->left);
        invertTree(root->right);
        
        return root;        
    }
};





//965. Univalued Binary tree 
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isUnivalTree(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        else if(root->left==NULL && root->right==NULL){
            return true;
        }
        else if(root->left==NULL){
            if(root->right->val!=root->val){
                return false;
            }
        }
        else if(root->right==NULL){
            if(root->left->val!=root->val){
                return false;
            }
        }
        else if(root->left->val!=root->val || root->right->val!=root->val){
            return false;
        }
        bool a = isUnivalTree(root->left);
        bool b = isUnivalTree(root->right);
        if(a&&b){
            return true;
        }
        else{
            return false;
        }
    }
};






//203. Remove Linked list elements
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {
        ListNode *temp = new ListNode(0);
        temp->next = head;
        ListNode *curr = temp;
        while(curr->next != NULL ){
            if(curr->next->val == val) curr->next = curr->next->next;
            else curr = curr->next;
        }
        return temp->next;
    }
};






//231. Power of two
class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};




// 258. Add Digits
class Solution {
public:
    int addDigits(int num) {
      int sum=0;
        while(num)
        {
            sum+=(num%10);
            num/=10;
        }
        if(sum<10)
            return sum;
        else
            return addDigits(sum);
    }
};




//680. Valid Palindrome II
class Solution {
public:
    bool isPalindrome(const string &s, int left, int right) {
        while (left < right) {
            if (s[left++] != s[right--]) return false;
        }
        return true;
    }
    
    bool validPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while (left < right) {
            if (s[left] != s[right]) {
                return isPalindrome(s, left + 1, right) || isPalindrome(s, left, right - 1);
            }
            left++;
            right--;
        }
        return true;
    }
};




// 326. Power of Three
class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n <= 0) return false;
        while (n % 3 == 0) {
            n /= 3;
        }
        return n == 1;
    }
};





//897. Increasing Order Search Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    TreeNode* ans = new TreeNode(0);
    TreeNode* head = ans;

public:
    TreeNode* increasingBST(TreeNode* root) {
        incOrder(root);
        return head->right;
    }

private:
    void incOrder(TreeNode* root) {
        if (root == nullptr) return;

        incOrder(root->left);

        ans->right = root;
        root->left = nullptr;
        ans = ans->right;

        incOrder(root->right);
    }
};






// 374. Guess Number Higher or Lower

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
class Solution {
public:
    int guessNumber(int n) {
        int left = 1, right = n , mid;
        while (left < right) {
            mid = left + (right - left) / 2;
            if (guess(mid) == 1) left = mid + 1;
            else right = mid;
        }
        return left;
    }
};








// 292. Nim Game
class Solution {
public:
    bool canWinNim(int n) {

        if (n % 4 != 0)
            return true;
        else
            return false;
    }
};






//263. Ugly Number 
class Solution {
public:
    bool isUgly(int n) 
    {
        if (n <= 0) return false;

        while(n > 1)
        {
            if (n % 2 == 0) n = n / 2;
            else if (n % 3 == 0) n = n / 3;
            else if (n % 5 == 0) n = n / 5;
            else break;
        }

        return (n == 1);
    }
};






//202.Happy Number 
class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> visit;
        
        while (visit.find(n) == visit.end()) {
            visit.insert(n);
            n = getNextNumber(n);
            if (n == 1) {
                return true;
            }
        }
        
        return false;
    }

private:
    int getNextNumber(int n) {
        int output = 0;
        
        while (n > 0) {
            int digit = n % 10;
            output += digit * digit;
            n = n / 10;
        }
        
        return output;
    }
};







//993. cousins in binary tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {
        return level(root, x, 0) == level(root, y, 0) && !isSiblings(root, x, y);
    }

    int level(TreeNode* node, int val, int l) {
        if (!node) return 0;
        if (node->val == val) return l;

        int left = level(node->left, val, l + 1);
        if (left != 0) return left;

        return level(node->right, val, l + 1);
    }

    bool isSiblings(TreeNode* node, int x, int y) {
        if (!node) return false;
        if (node->left && node->right) {
            if ((node->left->val == x && node->right->val == y) ||
                (node->left->val == y && node->right->val == x)) return true;
        }

        return isSiblings(node->left, x, y) || isSiblings(node->right, x, y);
    }
};







//64. Minimum Path Sum

class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>>dp(m,vector<int>(n,0));
        dp[0][0]=grid[0][0];
        for(int j=1;j<n;j++){
            dp[0][j]=grid[0][j]+dp[0][j-1];
        }
        for(int i=1;i<m;i++){
            dp[i][0]=grid[i][0]+dp[i-1][0];
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                dp[i][j]=grid[i][j]+min(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m-1][n-1];
    }
};








// 278. First Bad Version
class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};






// 338. Counting Bits
class Solution {
public:
    vector<int> countBits(int n) {
       std::vector<int> dp(n + 1, 0);
        int sub = 1;

        for (int i = 1; i <= n; i++) {
            if (sub * 2 == i) {
                sub = i;
            }

            dp[i] = dp[i - sub] + 1;
        }

        return dp;        
    }
};





// 693. Binary Number with Alternating Bits
// Example 1:
// Input: n = 5
// Output: true
class Solution {
public:
    bool hasAlternatingBits(int n) {
        while(n>0){
            int curr = n & 1;
            int next = (n>>1) & 1;
            if(n>0 && curr == next){
                return false;
            }
            n = n>>1;
        }
        return true;
    }
};







// 78. Subsets
// Example 1:
// Input: nums = [1,2,3]
// Output: [[],[1],[2],[1,2],[3],[1,3
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
 
        for(int mask=0; mask<(1<<n); mask++){
            vector<int> currSubset;
            for(int i=0; i<n; i++){
                if(mask & (1<<i)){
                    currSubset.push_back(nums[i]);
                }
            }
            ans.push_back(currSubset);
        }
        return ans;
    }
};






//559. Maximum depth of N-Ary Tree
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/
class Solution {
public:
    int maxDepth(Node* root) {
        if(root == nullptr) return 0;

        int maxHeight = 0;
        for(Node* child : root->children){
            maxHeight = max(maxHeight, maxDepth(child));
        }

        return 1 + maxHeight;
    }
};




// 563. Binary Tree Tilt
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int total=0;
    int findTilt(TreeNode * root){
        dfs(root);
        return total;
    }
    int dfs(TreeNode* Node) {
        if(!Node) return 0;
        int totall=dfs(Node->left);
        int totalr=dfs(Node->right);
        total+=abs(totall-totalr);
        return Node->val+totall+totalr;
    }
};








//2331. Evaluate boolean binary tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool helper(TreeNode* root) {
        if(root -> val == 0 || root -> val == 1) {
            return root -> val == 1;
        } else if(root -> val == 2) {
            return helper(root -> left) || helper(root -> right);
        } else if(root -> val == 3) {
            return helper(root -> left) && helper(root -> right);
        } 

        return false;
    }

    bool evaluateTree(TreeNode* root) {
        return helper(root);
    }
};








//589. N-ary Tree Preorder Traversal 
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
private:
    void solve(Node* root, vector<int>& ans){
        if(!root) return;

        ans.push_back(root->val);

        for(auto child:root->children){
            solve(child,ans);
        }
    }
public:
    vector<int> preorder(Node* root) {
        vector<int> ans;
        solve(root,ans);
        return ans;
    }
};





//1971. Find if path exists in graph
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int, vector<int>> graph;
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        
        unordered_set<int> visited;
        return dfs(source, destination, graph, visited);
    }
    
    bool dfs(int node, int destination, unordered_map<int, vector<int>>& graph, unordered_set<int>& visited) {
        if (node == destination) {
            return true;
        }
        visited.insert(node);
        for (int neighbor : graph[node]) {
            if (visited.find(neighbor) == visited.end()) {
                if (dfs(neighbor, destination, graph, visited)) {
                    return true;
                }
            }
        }
        return false;
    }
};




//1791. Find center of star graph
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        set<int> nodes;

        for(int i = 0; i < edges.size(); i++) {
            nodes.insert(edges[i][0]);
            nodes.insert(edges[i][1]);
        }
        
        int n = nodes.size();

        vector<int> outDegree(n+1);

        for (int i=0; i < edges.size(); i++) {
            outDegree[edges[i][0]]++;
            outDegree[edges[i][1]]++;
        }

        for (int i = 1; i < n+1; i++) {
            if (outDegree[i] == n-1) {
                return i;
            }
        }
        return -1;
    }
};






//590. N-ary Tree Postorder Traversal 
class Solution {
public:
    vector<int> postorder(Node* root) {
        // If the root is null, return an empty vector
        if (!root) return {};

        vector<int> res;

        // Define the DFS function
        function<void(Node*)> dfs = [&](Node* node) {
            // Recursively call dfs for each child of the current node
            for (Node* child : node->children) {
                dfs(child);
            }
            // Append the value of the current node to the result vector
            res.push_back(node->val);
        };

        // Start DFS from the root
        dfs(root);

        // Return the result vector containing node values in post-order
        return res;
    }
};






//637. Average of levels in binary tree 
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> res;
        if (!root) return res;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            double sum = 0;

            for (int i = 0; i < size; ++i) {
                TreeNode* node = q.front(); q.pop();
                sum += node->val;
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }

            res.push_back(sum / size);
        }

        return res;
    }
};





//671. Second Minimum Node In a Binary tree 
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int findSecondMinimumValue(TreeNode* root) {
        if(root == NULL) return -1;

        std::queue<TreeNode*> q;
        q.push(root);
        int minVal = root->val, secondMin = INT_MAX;
        bool found = false;
        
        while(!q.empty()) {
            TreeNode* currNode = q.front();
            q.pop();

            if(currNode->left != NULL) {
                q.push(currNode->left);
                q.push(currNode->right);

                if(currNode->left->val != minVal) {
                    secondMin = min(secondMin, currNode->left->val);
                    found = true;
                }
                if(currNode->right->val != minVal) {
                    secondMin = min(secondMin, currNode->right->val);
                    found = true;
                }
            }
        }
        return found ? secondMin : -1;
    }
};







//1379. Find a corresponding node of a Binary Tree in a clone of that Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* getTargetCopy(
        TreeNode* original,
        TreeNode* cloned,
        TreeNode* target
    ) {
        if (original == nullptr) {
            return nullptr;
        }

        if (original == target) {
            return cloned;
        }

        TreeNode* res = getTargetCopy(
            original->left,
            cloned->left,
            target
        );

        if (res != nullptr) {
            return res;
        }

        return getTargetCopy(
            original->right,
            cloned->right,
            target
        );
    }
};







// 872. Leaf - similar trees
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void fun(TreeNode* root,vector<int>&ans){
        if(!root){
            return;
        }
        if(root->left==nullptr && root->right==nullptr){
            ans.push_back(root->val);
        }
        fun(root->left,ans);
        fun(root->right,ans);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>a1;
        vector<int>a2;
        fun(root1,a1);
        fun(root2,a2);
        return a1==a2;
    }
};






// 617. Merge two binary trees
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if (!root1){
            return root2;
        }
        if (!root1){
            return root1;
        }
        if(root1 && root2){
            TreeNode* root=new TreeNode(root1->val + root2->val);
            root->left=mergeTrees(root1->left,root2->left);
            root->right=mergeTrees(root1->right,root2->right);
            return root;
        }
        return root1;
    }
};






class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for (const string& s : arr) {
            freq[s]++;
        }
        for (const string& s : arr) {
            if (freq[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};







//654. Maximum Binary Tree
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return helper(nums, 0, nums.size() - 1);
    }

private:
    TreeNode* helper(vector<int>& nums, int start, int end) {
        if (start > end) {
            return nullptr;
        }

        int maxVal = nums[start];
        int index = start;

        for (int i = start + 1; i <= end; i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                index = i;
            }
        }

        TreeNode* root = new TreeNode(maxVal);

        root->left = helper(nums, start, index - 1);
        root->right = helper(nums, index + 1, end);

        return root;
    }
};






//278. First Bad Version 
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};
