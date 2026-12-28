// FUN_ram_0003a070 @ ram:0003a070  (24 bytes)

void FUN_ram_0003a070(undefined4 param_1,short param_2)

{
  *(undefined4 *)(&DAT_ram_01006b88 + param_2 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:0003a070  mov r7,r17
ram:0003a072  sxh r17
ram:0003a074  mulhi 0x144,r17,r16
ram:0003a078  mov 0x1006b88,r14
ram:0003a07e  mov r16,r15
ram:0003a080  add r14,r15
ram:0003a082  st.w r6,0x0[r15]
ram:0003a086  jmp [lp]
*/
