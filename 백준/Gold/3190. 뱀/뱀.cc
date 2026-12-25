#include <iostream>
#include <queue>
#include <utility>
//빈칸: 0, 뱀: 1,사과: 2, 
int m[103][103];
// 오른쪽 아래 왼쪽 위 --> +1: 우회전(D), +3: 좌회전(L)
int dx[4] = {1,0,-1,0};
int dy[4] = {0,1,0,-1};

using namespace std;
int main(){
    int N,L,y,x,K, dir = 0;
    queue<pair<int, int>> tail;
    queue<pair<int, char>> snake;
    tail.push({1,1});
    
    cin >> N;
    cin >> K;
    for(int i = 0;i < K;i++){
        cin >> y >> x;
        m[y][x] = 2;
    }
    cin >> L;
    for(int i = 0;i < L;i++){
        int inp1;
        char inp2;
        cin >> inp1 >> inp2;
        snake.push({inp1, inp2});
    }
    snake.push({200000, 'D'});
    y = 1;
    x = 1;
    for(int t = 1;t < 200000;t++){
        // for(int i = 1;i <= N;i++){
        //     for(int j = 1;j <= N;j++){
        //         cout << m[i][j] << ' ';
        //     }
        //     cout << '\n';
        // }
        // cout << '\n';
        int ny = y + dy[dir];
        int nx = x + dx[dir];
        
        if(ny < 1 || ny > N || nx < 1 || nx > N || m[ny][nx] == 1){
            cout << t;
            return 0;
        }
        tail.push({ny, nx});
        y = ny;
        x = nx;
        if(m[y][x] != 2){
            auto tail1 = tail.front();
            int ty = tail1.first;
            int tx = tail1.second;
            tail.pop();
            m[ty][tx] = 0;
        }
        m[y][x] = 1;
        auto sn = snake.front();
        int snakeTime = sn.first;
        int snakeDir = sn.second;
        if(snakeTime == t){
            snake.pop();
            if(snakeDir == 'D'){
                dir = (dir + 1) % 4;
            } else{
                dir = (dir + 3) % 4;
            }
        }
    }
    
    return 0;
}

