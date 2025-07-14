class TicTacToe {

private:
    vector<int> rows; 
    vector<int> cols;
    int diag, reverseDiag;
    int total;

public:
    TicTacToe(int n) : total(n), rows(n), cols(n), diag(0), reverseDiag(0) {}
    
    int move(int row, int col, int player) {    

        int curr = player == 1 ? 1 : -1;

        rows[row] += curr;
        cols[col] += curr;

        diag += row == col ? curr : 0;
        reverseDiag += row == total - col - 1 ? curr : 0;

        if (curr * rows[row] == total || curr * cols[col] == total || curr * diag == total || curr * reverseDiag == total) {
            return player;
        }

        return 0;

        
    }
};

/**
 * Your TicTacToe object will be instantiated and called as such:
 * TicTacToe* obj = new TicTacToe(n);
 * int param_1 = obj->move(row,col,player);
 */