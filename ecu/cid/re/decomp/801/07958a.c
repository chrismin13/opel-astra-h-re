// CBCFunctionItem_GetFunction @ ram:0007958a  (8 bytes)

/* Function pointer */

undefined4 CBCFunctionItem_GetFunction(int param_1)

{
  return *(undefined4 *)(param_1 + 0x110);
}


/* ---- disassembly ----
ram:0007958a  ld.w 0x110[r6],r11
ram:0007958e  mov r11,r10
ram:00079590  jmp [lp]
*/
