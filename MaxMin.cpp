Given five positive integers, find the minimum and maximum values that can be calculated by summing exactly four of the five integers. 
Then print the respective minimum and maximum values as a single line of two space-separated long integers.

Sample Input

1 2 3 4 5
Sample Output

10 14

code:
void miniMaxSum(vector<int> arr) {
    int n = arr.size();
    long long sum = 0;
    sort(arr.begin(), arr.end());
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    cout<<sum-arr[n-1]<<" "<<sum-arr[0];
}
