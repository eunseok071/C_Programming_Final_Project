#include<stdio.h>
#define SIZE 15

int checkWin(char board[SIZE][SIZE], int row, int col);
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

        // 현재 플레이어 표시
        printf("\n현재 플레이어: %c\n", stone);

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
            if(checkWin(board, row - 1, col - 1) == 1){
                printf("\n플레이어 %c 승리!!\n", stone);
                break;
            }
            // 다음 플레이어의 돌로 변경하는 코드
            if(stone == 'X'){
                stone = 'O';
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

// 승리 판정
int checkWin(char board[SIZE][SIZE], int row, int col){
    char stone = board[row][col];
    int count = 1;
    for(int j = col - 1; j >= 0; j--){
        if(board[row][j] == stone){
            count++;
        }
        else {
            break;
        }
    }

    for(int j = col + 1; j < SIZE; j++){
        if(board[row][j] == stone){
            count++;
        }
        else{
            break;
        }
    }

    if(count >= 5){
        return 1;
    }
    
    count = 1;

    for(int i = row - 1; i >= 0; i--){
        if(board[i][col] == stone){
            count++;
        }
        else{
            break;
        }
    }

    for(int i = row + 1; i < SIZE; i++){
        if(board[i][col] == stone){
            count++;
        }
        else{
            break;
        }
    }

    if(count >= 5){
        return 1;
    }

    count = 1;

    for(int i = 1; row - i >= 0 && col - i >= 0; i++){
        if(board[row - i][col - i] == stone){
            count++;
        }
        else{
            break;
        }
    }

    for(int i = 1; row + i < SIZE && col + i < SIZE; i++){
        if(board[row + i][col + i] == stone){
            count++;
        }
        else{
            break;
        }
    }

    if(count >= 5){
        return 1;
    }

    count = 1;

    for(int i = 1; row - i >= 0 && col + i < SIZE; i++){
        if(board[row - i][col + i] == stone){
            count++;
        }
        else{
            break;
        }
    }

    for(int i = 1; row + i < SIZE && col - i >= 0; i++){
        if(board[row + i][col - i] == stone){
            count++;
        }
        else{
            break;
        }
    }

    if(count >= 5){
        return 1;
    }
    return 0;
}
