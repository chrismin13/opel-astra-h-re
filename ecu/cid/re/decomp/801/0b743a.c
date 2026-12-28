// usage_Clear @ ram:000b743a  (40 bytes)

/* All unused */

void usage_Clear(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = mul_s16_s32((int)*(short *)(param_1 + 6),*(undefined4 *)(param_1 + 0x10));
  memset(param_1 + 0x14,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000b743a  add -0x4,sp
ram:000b743c  st.w lp,0x0[sp]
ram:000b7440  mov r6,r12
ram:000b7442  ld.h 0x6[r12],r6
ram:000b7446  ld.w 0x10[r12],r7
ram:000b744a  jarl 0x000bb782,lp
ram:000b744e  addi 0x14,r12,r6
ram:000b7452  mov r10,r8
ram:000b7454  mov 0x0,r7
ram:000b7456  jarl 0x000aad42,lp
ram:000b745a  ld.w 0x0[sp],lp
ram:000b745e  add 0x4,sp
ram:000b7460  jmp [lp]
*/
