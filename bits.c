/* 
 * CS:APP Data Lab 
 * 
 * Bae Kang Min, 202402064
 * 
 * bits.c - Source file with your solutions to the Lab.
 *          This is the file you will hand in to your instructor.
 *
 * WARNING: Do not include the <stdio.h> header; it confuses the dlc
 * compiler. You can still use printf for debugging without including
 * <stdio.h>, although you might get a compiler warning. In general,
 * it's not good practice to ignore compiler warnings, but in this
 * case it's OK.  
 */

#if 0
/*
 * Instructions to Students:
 *
 * STEP 1: Read the following instructions carefully.
 */

You will provide your solution to the Data Lab by
editing the collection of functions in this source file.

INTEGER CODING RULES:
 
  Replace the "return" statement in each function with one
  or more lines of C code that implements the function. Your code 
  must conform to the following style:
 
  int Funct(arg1, arg2, ...) {
      /* brief description of how your implementation works */
      int var1 = Expr1;
      ...
      int varM = ExprM;

      varJ = ExprJ;
      ...
      varN = ExprN;
      return ExprR;
  }

  Each "Expr" is an expression using ONLY the following:
  1. Integer constants 0 through 255 (0xFF), inclusive. You are
      not allowed to use big constants such as 0xffffffff.
  2. Function arguments and local variables (no global variables).
  3. Unary integer operations ! ~
  4. Binary integer operations & ^ | + << >>
    
  Some of the problems restrict the set of allowed operators even further.
  Each "Expr" may consist of multiple operators. You are not restricted to
  one operator per line.

  You are expressly forbidden to:
  1. Use any control constructs such as if, do, while, for, switch, etc.
  2. Define or use any macros.
  3. Define any additional functions in this file.
  4. Call any functions.
  5. Use any other operations, such as &&, ||, -, or ?:
  6. Use any form of casting.
  7. Use any data type other than int.  This implies that you
     cannot use arrays, structs, or unions.

 
  You may assume that your machine:
  1. Uses 2s complement, 32-bit representations of integers.
  2. Performs right shifts arithmetically.
  3. Has unpredictable behavior when shifting an integer by more
     than the word size.

EXAMPLES OF ACCEPTABLE CODING STYLE:
  /*
   * pow2plus1 - returns 2^x + 1, where 0 <= x <= 31
   */
  int pow2plus1(int x) {
     /* exploit ability of shifts to compute powers of 2 */
     return (1 << x) + 1;
  }

  /*
   * pow2plus4 - returns 2^x + 4, where 0 <= x <= 31
   */
  int pow2plus4(int x) {
     /* exploit ability of shifts to compute powers of 2 */
     int result = (1 << x);
     result += 4;
     return result;
  }

FLOATING POINT CODING RULES

For the problems that require you to implent floating-point operations,
the coding rules are less strict.  You are allowed to use looping and
conditional control.  You are allowed to use both ints and unsigneds.
You can use arbitrary integer and unsigned constants.

You are expressly forbidden to:
  1. Define or use any macros.
  2. Define any additional functions in this file.
  3. Call any functions.
  4. Use any form of casting.
  5. Use any data type other than int or unsigned.  This means that you
     cannot use arrays, structs, or unions.
  6. Use any floating point data types, operations, or constants.


NOTES:
  1. Use the dlc (data lab checker) compiler (described in the handout) to 
     check the legality of your solutions.
  2. Each function has a maximum number of operators (! ~ & ^ | + << >>)
     that you are allowed to use for your implementation of the function. 
     The max operator count is checked by dlc. Note that '=' is not 
     counted; you may use as many of these as you want without penalty.
  3. Use the btest test harness to check your functions for correctness.
  4. Use the BDD checker to formally verify your functions
  5. The maximum number of ops for each function is given in the
     header comment for each function. If there are any inconsistencies 
     between the maximum ops in the writeup and in this file, consider
     this file the authoritative source.

/*
 * STEP 2: Modify the following functions according the coding rules.
 * 
 *   IMPORTANT. TO AVOID GRADING SURPRISES:
 *   1. Use the dlc compiler to check that your solutions conform
 *      to the coding rules.
 *   2. Use the BDD checker to formally verify that your solutions produce 
 *      the correct answers.
 */


#endif
/* Copyright (C) 1991-2020 Free Software Foundation, Inc.
   This file is part of the GNU C Library.

   The GNU C Library is free software; you can redistribute it and/or
   modify it under the terms of the GNU Lesser General Public
   License as published by the Free Software Foundation; either
   version 2.1 of the License, or (at your option) any later version.

   The GNU C Library is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with the GNU C Library; if not, see
   <https://www.gnu.org/licenses/>.  */
/* This header is separate from features.h so that the compiler can
   include it implicitly at the start of every compilation.  It must
   not itself include <features.h> or any other header that includes
   <features.h> because the implicit include comes before any feature
   test macros that may be defined in a source file before it first
   explicitly includes a system header.  GCC knows the name of this
   header in order to preinclude it.  */
/* glibc's intent is to support the IEC 559 math functionality, real
   and complex.  If the GCC (4.9 and later) predefined macros
   specifying compiler intent are available, use them to determine
   whether the overall intent is to support these features; otherwise,
   presume an older compiler has intent to support these features and
   define these macros by default.  */
/* wchar_t uses Unicode 10.0.0.  Version 10.0 of the Unicode Standard is
   synchronized with ISO/IEC 10646:2017, fifth edition, plus
   the following additions from Amendment 1 to the fifth edition:
   - 56 emoji characters
   - 285 hentaigana
   - 3 additional Zanabazar Square characters */
/* 
 * bitNor - ~(x|y) using only ~ and & 
 *   Example: bitNor(0x6, 0x5) = 0xFFFFFFF8
 *   Legal ops: ~ &
 *   Max ops: 8
 *   Rating: 1
 */
/* Code explanation
 * ~(x|y) 에 드모르간 법칙을 적용
 * ~(x|y) == (~x) & (~y) 
 */ 
int bitNor(int x, int y) {
	return (~x) & (~y);
}
/* 
 * allEvenBits - return 1 if all even-numbered bits in word set to 1
 *   Examples allEvenBits(0xFFFFFFFE) = 0, allEvenBits(0x55555555) = 1
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 12
 *   Rating: 2
 */
/* Code explanation
 * 모든 짝수 번째 비트만 1인 수인 0x55555555를 이용한다.
 * 나타낼 수 있는 수의 범위는 0x00 ~ 0x55이기 때문에 비트 연산을 이용해 그보다
 * 큰 수를 만든다.
 * 그 다음, 이 수와 x를 비트 AND 연산을 해서 홀수 비트의 값은 걸러낸다.
 * 그리고 이 결과와 0x55555555를 비트 XOR 연산을 해서 두 값이 같은지 아닌지 판별
 * 한다. 이렇게 하면 결과값이 0이고, 아니면 0이 아닌 값이므로 ! 연산자를 
 * 사용하여 값을 반전시킨다.
 */
int allEvenBits(int x) {
	int even = ((0x55 << 8 | 0x55) << 8 | 0x55) << 8 | 0x55;
	return !((x & even) ^ even);
}
/* 
 * float_abs - Return bit-level equivalent of absolute value of f for
 *   floating point argument f.
 *   Both the argument and result are passed as unsigned int's, but
 *   they are to be interpreted as the bit-level representations of
 *   single-precision floating point values.
 *   When argument is NaN, return argument..
 *   Legal ops: Any integer/unsigned operations incl. ||, &&. also if, while
 *   Max ops: 10
 *   Rating: 2
 */
/* Code explanation
 * NaN 값을 제외하고 uf의 부호 비트만 0으로 바꾸어 return한다.
 * NaN 값의 판별은 "부호 비트가 0"일 때, exp 부분 비트만 모두 1인 값(0x7F800000) 
 * 보다 클 때를 보면 된다. 크면 NaN값이다. NaN 값일 땐 그대로 return 한다.
 * 부호 비트를 0으로 바꾸려면, 부호 비트만 0이고 나머지 비트는 모두 1인 수
 * (0x7FFFFFFF) 와 비트 AND 연산을 하면 된다. 이렇게 하면 부호 비트를 뺀 나머지 비트
 * 들을 보존할 수 있다. 수 0x7FFFFFFF는 1 << 31의 값(0x80000000)에 비트 NOT 연산을 취한
 * 것으로 간단하게 만들 수 있다.
 */
unsigned float_abs(unsigned uf) {
  	unsigned int mask = ~(1 << 31); // 0x7FFFFFFF
	unsigned int exp_check = (0x7F << 8 | 0x80) << 16; // 0x7F800000
	unsigned int abs = uf & mask;

	if (abs > exp_check) {
		return uf;
	}
	else {
		return abs;
	}
}
/* 
 * isGreater - if x > y  then return 1, else return 0 
 *   Example: isGreater(4,5) = 0, isGreater(5,4) = 1
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 24
 *   Rating: 3
 */
/* Code explanation
 * x, y, x-y의 부호를 판별하고, x와 y의 값이 같은지를 판별했다. 그리고 이 4개의 값에
 * 대한 카르노 맵을 그려 논리식을 찾아냈다. 
 * 그 논리식은 (x_sign & (!y_sign)) | ((rsign & !is_equal) & (x_sign | (!y_sign))) 이다.
 */
int isGreater(int x, int y) {
	int msb_check = 1 << 31;
	// + : 1, - : 0
	int is_equal = !(x ^ y);
	int x_sign = ((x & msb_check) >> 31) + 0x1;
	int y_sign = ((y & msb_check) >> 31) + 0x1;
	int rsign = (((x + (~y + 1)) & msb_check) >> 31) + 0x1;

	return (x_sign & (!y_sign)) | ((rsign & !is_equal) & (x_sign | (!y_sign)));
}
/* 
 * addOK - Determine if can compute x+y without overflow
 *   Example: addOK(0x80000000,0x80000000) = 0,
 *            addOK(0x80000000,0x70000000) = 1, 
 *   Legal ops: ! ~ & ^ | + << >>
 *   Max ops: 20
 *   Rating: 3
 */
/* Code explanation
 * x와 y의 부호가 같을 때, x+y의 부호가 x, y와 같지 않으면 overflow 이다.
 * 나머지 경우(부호가 다를 때)는 overflow가 발생하지 않는다.
 * 부호 반별을 위해 MSB가 1인 수(0x80000000)을 이용했다. 
 * 이 수와 비트 AND 연산을 한 뒤, 비트 right shift 연산을 한 다음 1을 더했다.
 * 그럼 부호가 '+' 일 땐 1, '-' 일 땐 0이 나온다.
 * 이 과정을 x, y, x+y에 적용했다. 이제 (x,y,x+y)의 부호 -> (1,1,0), (0,0,1) 일 때만
 * 0, 아니면 1을 return 하게 하면 된다. 이것을 만족하는 식을 카르노 맵을 이용해 
 * 찾았다. 그 식이 ((!x_sign) & y_sign) + ((!y_sign) & (!sign)) + (x_sign & sign)
 * 이다.
 */
int addOK(int x, int y) {
	int msb_check = 1 << 31;
	int x_sign = ((x & msb_check) >> 31) + 0x1;
	int y_sign = ((y & msb_check) >> 31) + 0x1;
	int sign = (((x + y) & msb_check) >> 31) + 0x1;

	return ((!x_sign) & y_sign) + ((!y_sign) & (!sign)) + (x_sign & sign);
}
/* 
 * bang - Compute !x without using !
 *   Examples: bang(3) = 0, bang(0) = 1
 *   Legal ops: ~ & ^ | + << >>
 *   Max ops: 12
 *   Rating: 4 
 */
/* Code explanation
 * x와 -x(~x + 1)을 비트 or 연산을 했을 때, 값이 0이 나오는 것은 x = 0뿐이다. 나머지는
 * 모두 0xFFFFFFFF가 나온다. 첫 번째 과정을 수행한 뒤, right shift 연산을 한다. 그리고
 * 1을 더해준다. x=0인 경우 1이 더해져 1이 되고, x != 0인 경우 0xFFFFFFFF에 1이 더해져
 * 오버플로우가 일어나 0이 된다.
 */
int bang(int x) {
	return ((x | (~x + 1)) >> 31) + 0x1;
}
