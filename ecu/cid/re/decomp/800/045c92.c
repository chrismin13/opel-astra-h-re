// CidDimming_GetState @ ram:00045c92  (10 bytes)

/* 0 normal, 1 hot limit, 4 cold table active */

undefined4 CidDimming_GetState(int param_1)

{
  return *(undefined4 *)(param_1 + 0x19c);
}


/* ---- disassembly ----
ram:00045c92  ld.w 0x19c[r6],r10
ram:00045c96  mov r10,r11
ram:00045c98  mov r11,r10
ram:00045c9a  jmp [lp]
*/
