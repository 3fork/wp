#include <stdio.h>
void sourceRemoved(int a[10][10],int n){
    int i,j,v;
    int indegree[10]={0};
    int removed[10]={0};

     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            indegree[j]=indegree[j]+a[i][j];
        }
     }
     for(int count=0;count<n;count++){
        for(i=0;i<n;i++){
            if(removed[i]==0 && indegree[i]==0)
                break;
     }

     if(i==n){
        printf("No solution");
        return;
     }
     printf("%d ",i);
     removed[i]=1;

     for(v=0;v<n;v++){
        if(a[i][v]==1){
            a[i][v]=0;
            indegree[v]--;
        }
     }
    }

}
int main(){
    int i,j,n;
    int a[10][10];
    printf("enter the no of vertices\n");
    scanf("%d",&n);

     printf("enter the adjacency matrix\n");
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
     }


   sourceRemoved(a,n);
   return 0;
         
}
