class Solution {
    struct Node{
        Node* links[26]={};
        string word="";
    };
    Node* root=new Node();
    void insert(string word){
        Node* node=root;
        for(char c:word){int i=c-'a';
        if(node->links[i]==nullptr){
            node->links[i]=new Node();
        }
        node=node->links[i];
        }
        node->word=word;
        
    }
    void dfs(vector<vector<char>>& board, int r , int c, Node* node,vector<string>& ans){
        if(r<0 || c<0 || r>=board.size() || c>=board[0].size() || board[r][c]=='#'){
            return;
        }
        char ch=board[r][c];
        int i=ch-'a';

        if(node->links[i]==nullptr){
            return;
        }
        node=node->links[i];

        if(node->word != ""){
            ans.push_back(node->word);
            node->word="";
        }
        board[r][c]='#';
        dfs(board,r+1,c,node,ans);
        dfs(board,r-1,c,node,ans);
        dfs(board,r,c+1,node,ans);
        dfs(board,r,c-1,node,ans);
        board[r][c]=ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string word:words){
            insert(word);
        }
        vector<string> ans;
        
        for(int r=0;r<board.size();r++){
            for(int c=0;c<board[0].size();c++){
                dfs(board,r,c,root,ans);
            }
        }
        return ans;
    }
};
