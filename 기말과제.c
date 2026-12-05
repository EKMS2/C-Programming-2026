#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

void generateRandom(int* array, int size)
{
    for(int i = 0 ; i < size ; i++)
    {
        *(array + i) = (rand() % 100) + 1;
    }
}

void printArray(int* start, int size)
{
	for(int i = 0 ; i < size ; i++) printf("%d ", *(start + i));
	printf("\n");
}

int countEven(int* array, int size)
{
    int count = 0;
    for(int i = 0 ; i < size ; i++)
    {
        if(*(array + i) % 2 == 0) count++;
    }
    return count;
}

int countOdd(int* array, int size)
{
    int count = 0;
    for(int i = 0 ; i < size ; i++)
    {
        if(*(array + i) % 2 != 0) count++;
    }
    return count;
}

int findMax(int* array, int size)
{
    int max = 0;
    max = *(array);
    for(int i = 1 ; i < size ; i++)
    {
        if(max < *(array + i)) max = array[i];
    }
    return max;
}

int findMin(int* array, int size)
{
    int min = 0;
    min = *(array);
    for(int i = 1 ; i < size ; i++)
        {
            if(min > *(array + i)) min = array[i];
        }
    return min;
}

void printMultiplesOf10(int* array, int size)
{
    int found = 0;
    for(int i = 0 ; i < size ; i++)
    {
        if(*(array + i) % 10 == 0)
        {
            printf("%d ", *(array + i));
            found = 1;
        }
    }
    if(!found) printf("없음");
    printf("\n");
}

double getAverage(int* array, int size)
{
    int sum = 0;
    for(int i = 0 ; i < size ; i++) sum += *(array + i);
    return (double)sum / size;
}

// 아래에 사용된 모든 함수들을 만들어서 프로그램이 동작하도록 코드 작성
// 메인 함수
int main() {
    int data[SIZE];
    
    srand(time(0));  // 시드 설정
    
    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}
