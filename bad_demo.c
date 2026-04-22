// bad_demo.c
#include <stdio.h>
#include <stdlib.h>
#include "bad_demo.h"

int global_var = 0;   // 全局变量命名不规范（应为 g_ 前缀或全大写）

void bad_function( int a, int b )   // 函数名应为小写+下划线；参数括号内有多余空格
{
  int x;   // 未初始化变量
  int  y;  // 多个空格

  if(a>0){   // 缺少空格，{ 位置不正确
    x = a + b;
  } else {
    x = a - b;   // 运算符两侧缺少空格
  }

  switch(x){   // 缺少空格
    case 1:
      printf("one\n");
      break;
    case 2:
      printf("two\n");
    // 缺少 break
    default:
      printf("other\n");
  }

  for(int i=0;i<10;i++){   // 缺少空格，{ 位置问题
    y+=i;
  }

  // 行尾多余空格   
  return ;
}

// 文件末尾没有换行符
