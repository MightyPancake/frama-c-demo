#include <limits.h>

/*@
  requires INT_MIN < val;
  assigns \nothing;

  behavior non_negative:
    assumes val >= 0;
    ensures \result == val;

  behavior negative:
    assumes val < 0;
    ensures \result == -val;

  ensures 0 <= \result <= INT_MAX;

  complete behaviors;
  disjoint behaviors;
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
