//
//  header.c
//  endsem47
//
//  Created by Archit Jain on 12/12/26.
//

#include "header.h"
int ctof(int t){
    int c=((t)*9/5)+32;
    return c;
}
int ftoc(int t){
    int f=((t)-32)*5/9;
    return f;
}
