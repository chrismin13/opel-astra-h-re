// CPriority_IsTimedYes @ ram:0003d836  (6 bytes)

/* 1: this priority drops with time */

undefined4 CPriority_IsTimedYes(void)

{
  return 1;
}


/* ---- disassembly ----
ram:0003d836  mov 0x1,r11
ram:0003d838  mov r11,r10
ram:0003d83a  jmp [lp]
*/
