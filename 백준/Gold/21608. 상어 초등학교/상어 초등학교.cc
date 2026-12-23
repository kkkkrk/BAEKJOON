#include <iostream>
#include <vector>
int dx[4] = {1,0,-1,0};
int dy[4] = {0,1,0,-1};

using namespace std;
int m[21][21], like[410][6],x,y;

int main(){
    int N, rst = 0;
    cin >> N;
    for(int i = 0;i < N*N;i++){
        for(int j = 0;j < 5;j++){
            cin >> like[i][j];
        }
    }
    
    for(int t = 0;t < N*N;t++){
        int maxValue = -100;
        for(int i = 0;i < N;i++){
            for(int j = 0;j < N;j++){
                if(m[i][j] != 0) continue;
                int cmp = 0;
                for(int k = 0;k < 4;k++){
                    int ny = i + dy[k];
                    int nx = j + dx[k];
                    if(ny < 0 || ny >= N || nx < 0 || nx >= N) continue;
                    for(int l =1;l <= 4;l++){
                        if(m[ny][nx] == like[t][l]) cmp += 10; 
                    }
                    if(m[ny][nx] == 0) cmp += 1;
                }
                if(maxValue < cmp) {
                    maxValue = cmp;
                    y = i;
                    x = j;
                }
            }
        }
        m[y][x] = like[t][0];
    }
    for(int t = 0;t < N*N;t++){
        for(int i = 0;i < N;i++){
            for(int j = 0;j < N;j++){
                if(like[t][0] == m[i][j]){
                    int cnt = 1;
                    for(int k = 0;k < 4;k++){
                        int ny = i + dy[k];
                        int nx = j + dx[k];
                        if(ny < 0 || ny >= N || nx < 0 || nx >= N) continue;
                        for(int l = 1;l <= 4;l++){
                            if(m[ny][nx] == like[t][l]){
                                cnt *= 10;
                            }
                        }
                    }
                    rst = rst + (cnt / 10);
                }
            }
        }
    }
    cout << rst;
    return 0;
}