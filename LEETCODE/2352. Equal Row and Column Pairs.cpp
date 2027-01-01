Given a 0-indexed n x n integer matrix grid, return the number of pairs (ri, cj) such that row ri and column cj are equal.

A row and column pair is considered equal if they contain the same elements in the same order (i.e., an equal array).

 

Example 1:


Input: grid = [[3,2,1],[1,7,6],[2,7,7]]
Output: 1
Explanation: There is 1 equal row and column pair:
- (Row 2, Column 1): [2,7,7]
Example 2:


Input: grid = [[3,1,2,2],[1,4,4,5],[2,4,2,2],[2,4,2,2]]
Output: 3
Explanation: There are 3 equal row and column pairs:
- (Row 0, Column 0): [3,1,2,2]
- (Row 2, Column 2): [2,4,2,2]
- (Row 3, Column 2): [2,4,2,2]
 

Constraints:

n == grid.length == grid[i].length
1 <= n <= 200
1 <= grid[i][j] <= 105

Solution -->

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
    int size = grid.size();
    //create map that will store each row and its count
    map<vector<int>, int> rowCounts;
    //traverse the grid rows and update the row counts
    for(const auto& row: grid){
        rowCounts[row]++;
    }
    //variable to count pairs
    int pairs = 0;
    //now traverse the grid and create vectors of each column and then check whether the same is present in the row if yes then pair found 
    for(int c = 0; c < size; c++){
        vector<int> column(size);
        for(int r = 0; r < size; r++){
            column[r] = grid[r][c];
        }
        //since column is ready check whether same is present in the RowCounts
        if(rowCounts.count(column)){
            pairs = pairs + rowCounts[column];
        }
    }
    return pairs;
    }
};