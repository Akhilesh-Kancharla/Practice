#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node * left;
    struct node * right;
};

void preorder(struct node * t){
    if(t!=NULL){
        printf("\t%d",t->data);
        preorder(t->left);
        preorder(t->right);
    }
}

void inorder(struct node * t){
    if(t!=NULL){
        inorder(t->left);
        printf("\t%d",t->data);
        inorder(t->right);
    }
}

void postorder(struct node * t){
    if(t!=NULL){
        postorder(t->left);
        postorder(t->right);
        printf("\t%d",t->data);
    }
}

struct node* create(){
    struct node * p;
    int x;
    printf("\nEnter data for the node, enter -1 if you want to terminate: ");
    scanf("%d",&x);
    if(x==-1){
        return NULL;
    }
    p = (struct node *)malloc(sizeof(struct node));
    p->data=x;
    printf("\nEnter the data for the left child of %d",x);
    p->left=create();
    printf("\nEnter the data for the right child of %d",x);
    p->right=create();
    return p;
}

int main(){
    int ch;
    struct node * root;
    while(1){
        printf("\n-----------------------------------------------------------");
        printf("\n\tBINARY TREE ADT OPERATIONS");
        printf("\n-----------------------------------------------------------");
        printf("\n\t1.Create");
        printf("\n\t2.Preorder");
        printf("\n\t3.Inorder");
        printf("\n\t4.Postorder");
        printf("\n\t5.Exit");
        printf("\nEnter your choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: root = create();
                    break;
            case 2: printf("\nThe Preoder traversal for the Binary Tree is: \n");
                    preorder(root);
                    break;
            case 3: printf("\nThe Inorder traversal for the Binary Tree is: \n");
                    inorder(root);
                    break;
            case 4: printf("\nThe Postorder traversal for the Binary Tree is: \n");
                    postorder(root);
                    break;
            case 5: exit(0);
                    break;
            default: printf("\nWrong choice entered!!");
        }
    }
    return 0;
}