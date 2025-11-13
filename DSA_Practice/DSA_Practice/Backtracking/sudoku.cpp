
// Problem: Sudoku solver using backtracking
// Standard approach: try numbers and backtrack. Works for 9x9.
// Time: worst-case huge, but practical for puzzle instances.

#include <bits/stdc++.h>
using namespace std;

bool valid(vector<vector<int>>& grid, int r, int c, int val){
    for(int i=0;i<9;i++){
        if(grid[r][i]==val) return false;
        if(grid[i][c]==val) return false;
        int br = (r/3)*3 + i/3, bc = (c/3)*3 + i%3;
        if(grid[br][bc]==val) return false;
    }
    return true;
}

bool solveSudoku(vector<vector<int>>& grid){
    for(int r=0;r<9;r++){
        for(int c=0;c<9;c++){
            if(grid[r][c]==0){
                for(int val=1;val<=9;val++){
                    if(valid(grid,r,c,val)){
                        grid[r][c]=val;
                        if(solveSudoku(grid)) return true;
                        grid[r][c]=0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

int main(){
    vector<vector<int>> grid(9, vector<int>(9,0));
    // example sudoku can be filled here. For brevity, using empty.
    if(solveSudoku(grid)) cout<<"Solved\n"; else cout<<"No solution\n";
    return 0;
}
