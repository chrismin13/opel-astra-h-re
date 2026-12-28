// FUN_ram_0004f146 @ ram:0004f146  (54 bytes)

void FUN_ram_0004f146(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004f146  add -0xc,sp
ram:0004f148  st.w lp,0x8[sp]
ram:0004f14c  st.w r28,0x4[sp]
ram:0004f150  st.w r29,0x0[sp]
ram:0004f154  mov r6,r29
ram:0004f156  mov r7,r28
ram:0004f158  cmp r0,r29
ram:0004f15a  be 0x0004f16c
ram:0004f15c  mov 0x0,r7
ram:0004f15e  jarl 0x000690f8,lp
ram:0004f162  shr 0x1,r28
ram:0004f164  bnc 0x0004f16c
ram:0004f166  mov r29,r6
ram:0004f168  jarl 0x000b62e8,lp
ram:0004f16c  LAB_ram_0004f16c: ld.w 0x4[sp],r28
ram:0004f170  ld.w 0x0[sp],r29
ram:0004f174  ld.w 0x8[sp],lp
ram:0004f178  add 0xc,sp
ram:0004f17a  jmp [lp]
*/
