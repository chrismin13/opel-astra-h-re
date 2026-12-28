// usage_Clear @ ram:000b658a  (40 bytes)

/* All unused */

void usage_Clear(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = mul_s16_s32((int)*(short *)(param_1 + 6),*(undefined4 *)(param_1 + 0x10));
  memset(param_1 + 0x14,0,uVar1);
  return;
}


/* ---- disassembly ----
ram:000b658a  add -0x4,sp
ram:000b658c  st.w lp,0x0[sp]
ram:000b6590  mov r6,r12
ram:000b6592  ld.h 0x6[r12],r6
ram:000b6596  ld.w 0x10[r12],r7
ram:000b659a  jarl 0x000ba8d2,lp
ram:000b659e  addi 0x14,r12,r6
ram:000b65a2  mov r10,r8
ram:000b65a4  mov 0x0,r7
ram:000b65a6  jarl 0x000a9e92,lp
ram:000b65aa  ld.w 0x0[sp],lp
ram:000b65ae  add 0x4,sp
ram:000b65b0  jmp [lp]
*/
