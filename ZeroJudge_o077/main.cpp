#include<iostream>
#include <cmath>
#include <vector>
using namespace std;
int main(void){
	int H,W,N;
	int r,c,t,x;
	
	cin>>H>>W>>N;
	vector<vector<int>> a(H, vector<int>(W, 0));
	//int a[H][W]={};
	
	for(int time=0;time<N;time++){
	    cin>>r>>c>>t>>x;
	    for(int i=0;i<H;i++){
	        for(int j=0;j<W;j++){
	        // recognize if the point is less or equal to t(asked distance) 	
	       if(abs(r-i) + abs(c-j) <= t){
	    	a[i][j]+=x;
		    }  
			 
	    }
	}
	    
	    
		
	}
	// layout the chart's state
	for(int i=0;i<H;i++){
	    for(int j=0;j<W;j++){
	       cout<<a[i][j]<<' ';
	       
	    }
	    cout<<'\n';
	}
		
	
	return 0;
} 
