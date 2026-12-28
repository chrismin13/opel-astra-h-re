// CPriority_IsTimedYes @ ram:0003d818  (6 bytes)

/* 1: this priority drops with time */

undefined4 CPriority_IsTimedYes(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0003d818  mov 0x1,r11
ram:0003d81a  mov r11,r10
ram:0003d81c  jmp [lp]
*/
