#include <cstdio>
#include <math.h>
#pragma warning(disable: 4996)

//// #0
//void f(int n) {
//	if(n==0) return;
//	printf("%d", n%10);
//	f(n/10);
//}
//
//// #1-1
//bool first=1;
//void f(int n) {
//	if(n==0) return;
//	if(first && (n%10)==0)	f(n/10);
//	else {
//		printf("%d", n%10), first=0;
//		f(n/10);
//	}
//}
//
//// #1-2
//bool first=1;
//void f(int n) {
//	if(n==0) return;
//	if((n%10)!=0) first=0;
//	if(!first) printf("%d", n%10);
//	f(n/10);
//}

// #2
int f1(int n) {
    if (n < 10) return n;
    return f1(n / 10) + (n % 10) * powf(10.0, (int)log10(n));
}

// #3: error code
int f2(int n) {
    if (n < 10) return n;
    int T = (int)powf(10.0, (int)log10((double)n));
    return (n % 10) * T + f2((n % T) / 10) * 10 + n / T;
}

//int length = -1;
int length = -1;
long long int f(long long int n) {
    if (length < 0) length = (int)log10((double)n);
    long long int fix = 1;
    if (length != (int)log10((double)n)) {
        int gap = length - (int)log10((double)n);
        fix = (int)powf(10.0, gap);
        length -= gap;
    }
    length -= 2;
    if (n < 10) return n * fix;
    long long int T = (int)powf(10.0, (int)log10((double)n));
    return ((n % 10) * T + f((n % T) / 10) * 10 + n / T) * fix;
}

int main() {
    for (int i = _CRT_INT_MAX; i >= _CRT_INT_MAX - 10000; i--) {
        int t1 = f1(i); long long int t2 = f(i);
        length = -1;
        if (t1 != t2) {
            printf("FALSE: %10d: %10d %10lld\n", i, t1, t2);
        }
    }
}
