/**
 * Problem: Collecting Gems (ZeroJudge o712 / APCS)
 * Description: Simulates a robot collecting gems on an M x N grid with walls,
 *              turning clockwise whenever the score is a multiple of k or blocked.
 * Technique: 2D Grid Simulation, Direction Arrays, Sentinel Boundary Padding, Modulo Arithmetic.
 */

#include<iostream>
using namespace std;
int main(void){
	int M,N,k,r,c;
	cin>>M>>N>>k>>r>>c;
	int a[M+2][N+2]={};
	
	for(int i=0;i<=M+1;i++) a[i][0]=a[i][N+1]=-1;
	for(int j=0;j<=N+1;j++) a[0][j]=a[M+1][j]=-1;
	
	for(int i=1;i<=M;i++){
		for(int j=1;j<=N;j++){
			cin>>a[i][j];
		}
	}
	// Directions: 0=East, 1=South, 2=West, 3=North 
	int dr[4] = {0, 1, 0, -1};
    int dc[4] = {1, 0, -1, 0};
    
	int dir=0; 
	int score=0,amount=0;
    // r and c have to add one 
    // because array initialize with edge
	r++;
	c++;
	while(1){
		if(a[r][c]==0) break;
		amount++;
    // after picking stones for score recording
    // number of stones have to decline 1
		score += a[r][c]--;
    // Turn right 90 degrees when score is a multiple of k (score % k == 0)
		if(score%k==0){
		   dir=(dir+1)%4;
		}
    // when robot meets the wall
		while (a[r + dr[dir]][c + dc[dir]] == -1) {
            dir = (dir + 1) % 4;
        }
        
        r += dr[dir];
        c += dc[dir];
	}
	
	cout<<amount<<'\n';
	return 0;
} 
