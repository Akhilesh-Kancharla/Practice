#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node * left;
    struct node * right;
};
struct node *insert(struct node *p,int key);
void search(struct node *p,int key);
void preorder(struct node *p);
void inorder(struct node *p);
void postorder(struct node *p);

int main(){
    int ch;
    struct node * root = NULL;
    int key;
    while(1){
        printf("\n---------------------------------");
        printf("\nBinary Search Tree Operations");
        printf("\n---------------------------------");
        printf("\n\t1. create");
        printf("\n\t2. Search");
        printf("\n\t3. Preorder");
        printf("\n\t4. Inorder");
        printf("\n\t5. Postorder");
        printf("\n\t6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:printf("\nEnter element to be inserted: ");
                scanf("%d",&key);
                root = insert(root,key);
                break;
            case 2:printf("\nEnter element you want to search: ");
                scanf("%d",&key);
                search(root,key);
                break;
            case 3:printf("\nThe preorder is\n");
                preorder(root);
                break;
            case 4:printf("\nThe inorder is\n");
                inorder(root);
                break;
            case 5:printf("\nThe postorder is\n");
                postorder(root);
                break;
            case 6:exit(0);
                break;
            default:printf("\nWrong Choice!");
                break;
        }
    }
}

struct node* insert(struct node *p,int key){
    if(p==NULL){
        p = (struct node *)malloc(sizeof(struct node));
        p->data=key;
        p->left=NULL;
        p->right=NULL;
    }
    else if(key<p->data){
        p->left = insert(p->left,key);
    }
    else{
        p->right = insert(p->right,key);
    }
    return p;
}

void search(struct node *p, int key){
    while(p!=NULL){
        if(key == p->data){
            printf("\nElement %d is found",key);
            return;
        }
        if(key<p->data){
            p=p->left;
        }
        if(key>p->data){
            p=p->right;
        }
    }
    if(p==NULL){
        printf("\nElement not found :(");
    }
}

void preorder(struct node *p){
    if(p!=NULL){
        printf("%d\t",p->data);
        preorder(p->left);
        preorder(p->right);
    }
}

void inorder(struct node *p){
    if(p!=NULL){
        inorder(p->left);
        printf("%d\t",p->data);
        inorder(p->right);
    }
}

void postorder(struct node *p){
    if(p!=NULL){
        postorder(p->left);
        postorder(p->right);
        printf("%d\t",p->data);
    }
}