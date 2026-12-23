#include <iostream>

using namespace std;
bool visited[52][52];
int dx[4] = {0,1,0,-1};
int dy[4] = {-1,0,1,0};

int main(){
    int N, M,r,c,d, room[52][52], rst = 0;
    cin >> N >> M;
    cin >> r >> c >> d;
    
    for(int i = 0;i < N;i++){
        for(int j = 0;j < M;j++){
            cin >> room[i][j];
        }
    }
    while(true){
        if(!visited[r][c]) {
            rst += 1;
            visited[r][c] = true;
        }
        bool flag = true;
        for(int i = 0;i < 4;i++){
            int nx = c + dx[i];
            int ny = r + dy[i];
            if(!visited[ny][nx] && !room[ny][nx]) flag = false; 
        }
        if(flag){
            int nx = c + dx[(d + 2) % 4];
            int ny = r + dy[(d + 2) % 4];
            if(room[ny][nx] == 0){
                c = nx;
                r = ny;
                continue;
            }else{
                break;
            }
        } else{
            d = (d+3) % 4;
            int nx = c + dx[d];
            int ny = r + dy[d];
            if(!visited[ny][nx] && !room[ny][nx]){
                r = ny;
                c = nx;
            }
        }
    }
    cout << rst;
    return 0;
}