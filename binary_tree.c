#include <stdio.h>
#include<stdlib.h>

#define MAX 100
int tree[MAX];
int n;



//Recursive function for preorder traversal
void preorder(int index){
    if(index>=n ||tree[index]==-1){
        return;
    }
    printf("%d",tree[index]);  // root
    preorder(2 * index +1);    // left child
    preorder(2 * index +2);    // right child
}
//Recursive function for inorder traversal
void inorder(int index){
    if(index>=n ||tree[index]==-1){
        return;
    }
    inorder(2 * index +1);   // left child 
    printf("%d",tree[index]);  //root
    inorder(2 * index +2);     // right child
}
//Recursive function for postorder traversal
void postorder(int index){
    if(index>=n ||tree[index]==-1){
        return;
    }
    postorder(2 * index +1);   // left child 
    postorder(2 * index +2);     // right child
    printf("%d",tree[index]);  //root
    
}

    


int main(){

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n>MAX){
        printf("maximum allowed element is %d", MAX);
        return 0;
    }

    printf("Enter elements: ");
    for(int i=0;i<n;i++){
        scanf("%d",&tree[i]);
    }
   

    printf("\npreorder traversal: ");
    preorder(0);

    printf("\ninorder traversal: ");
    inorder(0);

    printf("\npostorder traversal: ");
    postorder(0);
}