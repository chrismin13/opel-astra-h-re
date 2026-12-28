// CidDimming_GetState @ ram:00045d7e  (10 bytes)

/* 0 normal, 1 hot limit, 4 cold table active */

undefined4 CidDimming_GetState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x19c);
}


/* ---- disassembly ----
ram:00045d7e  ld.w 0x19c[r6],r10
ram:00045d82  mov r10,r11
ram:00045d84  mov r11,r10
ram:00045d86  jmp [lp]
*/
