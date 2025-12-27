#include "student_tasks.h"
#include <stdarg.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

// Задание 1: Разность двух чисел (0.5 балл)
int sub(int a, int b) {
   return a - b; 
  }

// Задание 2: Сумма N чисел (0.5 балл)
int summ(int n) {
   return n * (n + 1) / 2; 
  }

// Задание 3: Проверка на совершенное число (0.5 балла)
bool isPerfect(int n) {
  int sum = 0;
  if(n != 0){
     for(int i = 1; i < n; i++){
      if(n % i == 0){
      sum = sum + i;
      }
     } 
    }
  else{
    return 0;
  }
   return sum == n;
  }

// Задание 4: Найти минимальный элемент в массиве (0.5 балл)
int findMin(const int *arr, int size) {
   int min = arr[0];
   for(int i = 1; i < size; i++) {
    if(arr[i] < min){
      min = arr[i];
    }
   }
   return min;
  }

// Задание 5: Преобразовать строку в заглавные буквы (0.5 балл)
void toUpperString(const char *str, char *upper) {
  int i = 0;
   for (; i < strlen(str); i++){
    upper[i] = toupper(str[i]);
   }
   upper[i] = '\0';
   }

// Задание 6: Проверка на палиндром (0.5 балл)
bool isPalindrome(const char *str) {
   int r = strlen(str) - 1;
   for(int i = 0; i < strlen(str) / 2; i++){
    if(str[i] != str[r]){
      return 0;
    }
    r = r - 1;
   }
   return 1;
  }

// Задание 7: Сортировка массива пузырьком (любой простой алгоритм) (0.5 балла)
void bubbleSort(int *arr, int size) {
  
   for(int i = 0; i < size; i++){
    for(int j; j < size - i - 1; j++){
      if(arr[j] > arr[j+1]){
        int c = arr[j];
        arr[j] = arr[j+1];
        arr[j+1] = c;
      }
    }
   }
   }

// Задание 8: Вычисление НОК двух чисел (0.5 балла)
int hcf(int a, int b) {
  int c;
  int aa = a;
  int bb = b;
  while(a - b != 0){
    if(a > b){
      a = a - b;
    }
    else{
      b = b - a;
    }
  }
  c = a;
  return (aa * bb) / c;
}

// Задание 9: Вычисление числа Каталана (0.5 балла)
unsigned int catalan(unsigned int n) {
    long long dvan = 1;
    long long nplusodin = 1;
    long long nfac = 1;
    for(int i = 1; i <= 2 * n; i++){
      dvan = dvan * i;

    }
    for(int i = 1; i <= n + 1; i++){
      nplusodin = nplusodin * i;

    }

    for(int i = 1; i <= n; i++){
      nfac = nfac * i;


    }
    return dvan / nfac / nplusodin;
  }

// Задание 10: Перевод числа в восьмеричную строку (0.5 балла)
void intToOctalString(unsigned int number, char *octalString) {
  int i = 0;
  char arr[100];

  if (number == 0) {
        octalString[0] = '0';
        octalString[1] = '\0';
        return;
    }

  while(number > 0){
    arr[i] = (char) ('0'+ (number % 8));
    i++;
    number = number / 8;

  }
  for(int j = 0; j < i; j++){
    octalString[j] = arr[i - 1 - j];
  }

  octalString[i] = '\0';

};

// Задание 11: проверка корректности HTML тегов (5 баллов)
// Например: "div", "/div", NULL -> true; "div", "span", "/div", NULL -> false
bool isValidHtml(const char *tag, ...) { return false; }

// Задание 12: реализовать функцию нормализации Windows пути (5 баллов)
// Например: "C:\\a\\b\\..\\c\\.\\d\\\\" -> "C:\\a\\c\\d"
void normalizeWindowsPath(const char *path, char *normalizedPath) {
  // Реализация функции нормализации пути
  // Путь всегда корректен и начинается с диска
  return;
}

// Задание 13: реализовать функцию вычисления значения выражения в
// обратной польской нотации (10 баллов)
// Например: "2 3 + 5 *" -> 25
int reversePolishNotation(const char *expression) {

  int stk[10000];
  int k = 0;
  const char *p = expression;
  while (*p != '\0'){
    while (*p == ' '){
      p++;
    }
    if (*p >= '0' && *p <= '9'){
      int num = 0;
      while (*p >= '0' && *p <='9'){
        num = num * 10 + (*p - '0');
        p++;
      }
      stk[k++] = num;
      continue;
    }
    char op = *p;
    p++;
    if (k < 2){
      return 0;
    }
    int b = stk[--k];
    int a =stk[--k];
    int res = 0;
    switch(op){
      case '+': res = a + b; break;
      case '-': res = a - b; break;
      case '*': res = a * b; break;
      case '/': 
        if (b == 0){
          return 0;
        }
        res = a/b;
        break;
      default: return 0;
        }
    if (k < 10000){
    stk[k++]= res;
    }
  }
if (k != 1){
  return 0;
}
return stk[0];


}