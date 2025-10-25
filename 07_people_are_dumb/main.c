#include <limits.h>

/*@
  requires INT_MIN < val;

  ensures result_positive:
    \result >= 0;
  ensures either_will_happen:
    (val >= 0 ==> \result == val) &&
    (val < 0 ==> \result ==-val);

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
