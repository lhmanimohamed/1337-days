#include <unistd.h>

void putchar(char c){
    write(1,&c,1);
}

void rush(int x,int y){

    int row = 1;
    int col;

    if (x<=0 || y<=0)
        return ;

    while (row <= y)
    {
        col = 1;
        while (col <= x)
        {
            if ((col == 1 && row == 1) || (col == x && row == 1) || (row == y && col == 1) || (row == y && col == x))
            {
                putchar('o');
            }
            else if (row == 1 || row == y)
            {
               putchar('-');
            }
            else if (col == 1 || col == x)
            {
                putchar('|');
            }
            else
                putchar(' '); 
              col++;   
        }
       putchar('\n');
        row++;
    } 
}
    

int main(){
    rush(3,3);
}