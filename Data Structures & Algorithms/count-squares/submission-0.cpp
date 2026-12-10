class CountSquares {
public:
    vector<vector<int>> pts = vector<vector<int>>(1001, vector<int> (1001, 0));
    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        pts[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int count = 0;
        int x = point[0];
        int y = point[1];
        for(int i = 0; i <= 1000; i++){
            if(i == y) continue;
            if(pts[x][i] > 0){
                int d = abs(y - i);
                if(x + d <= 1000){
                    count += pts[x + d][i] * pts[x + d][y] * pts[x][i]; 
                }
                if(x - d >= 0){
                    count += pts[x - d][i] * pts[x - d][y] * pts[x][i]; 
                }
            }
        }   
        return count;
    }
};
