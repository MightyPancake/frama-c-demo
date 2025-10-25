#include <limits.h>

/*@
  requires INT_MIN < val;

  assigns \nothing;
*/
int abs(int val){
  if (val < 0) return -val;
  return val;
}

/*@
  assigns \nothing;
*/
int main(){
  int a = abs(-12);
  //@ assert our_goal: a == 12;
  return 0;
}

//Tell about funny C assertion?
