#include<stdio.h>
#define SIZE 15

int main(void){
    // 안쪽 코드는 공백 4칸으로 스페이스바 4번 눌러서 설정하였습니다. 탭 아님.

    char board[SIZE][SIZE];
    int row, col;
    char stone = 'X';

    for(int i = 0; i < SIZE; i++){
        for(int j = 0; j < SIZE; j++){
             board[i][j] = '.';
        }
    }
    // 열 번호 출력
    printf("   ");
    for(int j = 1; j <= SIZE; j++){
        printf("%2d ", j);
    }
    printf("\n");
    
    // 오목판 출력
    for(int i = 0; i < SIZE; i++){
        printf("%2d ", i + 1);
        for(int j = 0; j < SIZE; j++){
            printf("%2c ", board[i][j]);
        }
        printf("\n");
    }
    // 게임 반복
    while(1){

        //사용자에게 돌 좌표 입력받는 곳
        printf("행 입력(1 ~ 15): ");
        scanf("%d", &row);
    
        printf("열 입력(1 ~ 15): ");
        scanf("%d", &col);

        
        // 좌표가 오목판 범위 안에 있는지 확인
        if(row < 1 || row > SIZE || col < 1 || col > SIZE){
            printf("잘못된 좌표입니다. 1 ~ 15 사이의 숫자를 입력해주세요.\n");
        }
        else if(board[row - 1][col - 1] != '.'){
            printf("이미 돌이 놓여 있는 위치입니다.\n");
        }
        else {
            board[row - 1][col - 1] = stone;

            // 다음 플레이어의 돌로 변경하는 코드
            if(stone == 'X'){
                stone = '0';
            }
            else{
                stone = 'X';
            }
        }
    
        for(int i = 0; i < SIZE; i++){
            printf("%2d ", i + 1);
            for(int j = 0; j < SIZE; j++){
                printf("%2c ", board[i][j]);
            }
            printf("\n");
        }
    }

    return 0;


}
