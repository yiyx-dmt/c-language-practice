#include <stdio.h>
#include <stdlib.h>

int arr[7005];
int len = 0;

int cmp_asc(const void *a,const void *b){
    return (*(int *)a - *(int *)b);
}

int cmp_desc(const void *a,const void *b){
    return (*(int *)b - *(int *)a);
}

int main()
{
    int q;
    scanf("%d",&q);

    while(q--){
        int op;
        scanf("%d",&op);

        switch(op){
            case 1:{
                int x;
                scanf("%d",&x);
                arr[len++] = x;
                break;
            }
            case 2:{
                len--;
                break;
            }
            case 3:{
                int i;
                scanf("%d",&i);
                printf("%d\n",arr[i]);
                break;
            }
            case 4:{
                int i,x;
                scanf("%d %d",&i,&x);
                for(int j = len;j > i+1;j--){
                    arr[j] = arr[j-1];
                }
                arr[i+1] = x;
                len++;
                break;
            }
            case 5:{
                qsort(arr,len,sizeof(int),cmp_asc);
                break;
            }
            case 6:{
                qsort(arr,len,sizeof(int),cmp_desc);
                break;
            }
            case 7:{
                printf("%d\n",len);
                break;
            }
            case 8:{
                for(int j = 0;j < len;j++){
                    printf("%d ",arr[j]);
                }
                printf("\n");
                break;
            }
        }
    }
    return 0;
}

/*输入:
8
1 5
1 3
1 7
3 1
4 1 4
8
5
8
*/

/*输出:
3
5 3 4 7
3 4 5 7
*/

/*
说明：
∙序列依次变为 
{5},{5,3},{5,3,7};
∙操作'3 1'输出下标1的元素3;
∙操作'4 1 4'在下标1与2之间插入4,序列变为{5,3,4,7}; 
∙操作'8'输出序列'5 3 4 7';
∙操作'5'升序排序后序列变为{3,4,5,7};
∙操作'8'输出序列'3 4 5 7'。
*/