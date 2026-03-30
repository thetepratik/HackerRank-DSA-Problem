Declare a 2-dimensional array, , with  empty arrays, all zero-indexed.
Declare an integer, , and initialize it to 0.
You need to process two types of queries:

Query: 

Compute .
Append the integer  to .
Query: 

Compute .
Set .
Store the new value of  in an answers array.
Notes:
-  is the bitwise XOR operation, which corresponds to the ^ operator in most languages. Learn more about it on Wikipedia.
-  is the modulo operator.
- Finally,  is the number of elements in .

Function Description

Complete the  function with the following parameters:
- : the number of empty arrays to initialize in 
- : 2-D array of integers

Returns

: the results of each type 2 query in the order they are presented
Input Format

The first line contains two space-separated integers, , the size of  to create, and , the number of queries, respectively.
Each of the  subsequent lines contains a query string, .

Constraints

It is guaranteed that query type  will never query an empty array or index.
Sample Input

STDIN    Function
-----    --------
2 5      size of arr[] n = 2, size of queries[] q = 5
1 0 5    queries = [[1,0,5],[1,1,7],[1,0,3],[2,1,0],[2,1,1]]
1 1 7
1 0 3
2 1 0
2 1 1
Sample Output

7
3


code:
vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> arr(n);
    vector<int> ans;
    int lastanswer = 0;
    
    for(int i=0;i<queries.size();i++){
            int type = queries[i][0];
            int x = queries[i][1];
            int y = queries[i][2];
        
        int index = (x ^ lastanswer) %n;
        if(type == 1){
            arr[index].push_back(y);
        }else if(type == 2){
            int size_of_arr = arr[index].size();
            int pos = y % size_of_arr;
            int value = arr[index][pos];
            lastanswer = value;
            ans.push_back(lastanswer);
        }
    }
    return ans;
}
