// CBCFunctionItem_GetFunction @ ram:00079000  (8 bytes)

/* Function pointer */

undefined4 CBCFunctionItem_GetFunction(int param_1)

{
  return *(undefined4 *)(param_1 + 0x110);
}


/* ---- disassembly ----
ram:00079000  ld.w 0x110[r6],r11
ram:00079004  mov r11,r10
ram:00079006  jmp [lp]
*/
