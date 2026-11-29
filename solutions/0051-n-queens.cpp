
class Solution {
//checkign if i can place my queen on the board or not , if it is under attack or not
bool  ifSafe(vector<vector<char>>& board,int col, int row,int n){
if(row<n && col<n){
int temp=row;
int temp2=col;
while(temp>=0){
    if(board[temp][col]=='Q'){
        return false;
    }
    temp--;
}
temp=row;
temp2=col;
while(temp>=0&&temp2>=0){
    if(board[temp][temp2]=='Q'){
        return false;
    }
    temp--;
    temp2--;
}
temp=row;
temp2=col;
while(temp>=0&&temp2<n){
    if(board[temp][temp2]=='Q'){
        return false;
    }
    temp--;
    temp2++;
}
return true;
}
else return false;
}

void helper(vector<vector<string>>& ans,vector<string>& str,vector<vector<char>>& board,int row, int n){
     if(row==n){
ans.push_back(str);
     }


for(int col=0;col<n;col++){
   if (ifSafe(board,col,row,n)){
        string queen="";
        for(int i=0;i<n;i++){
            if(i==col){
                queen+="Q";
                continue;
            }
            queen+=".";
        }
        str.push_back(queen);
        board[row][col]='Q';
        helper(ans,str,board,row+1,n);
        str.pop_back();
         board[row][col]='.';
   }
  
}

}

public:
    vector<vector<string>> solveNQueens(int n) {
    
vector<vector<string>> ans;
vector<string> str;
vector<vector<char>> board(n,vector<char>(n,'.'));

helper(ans,str,board,0,n);
return ans;
           


    }
};