// FUN_ram_0005d380 @ ram:0005d380  (54 bytes)

void FUN_ram_0005d380(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005ce5e(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005d380  add -0xc,sp
ram:0005d382  st.w lp,0x8[sp]
ram:0005d386  st.w r28,0x4[sp]
ram:0005d38a  st.w r29,0x0[sp]
ram:0005d38e  mov r6,r29
ram:0005d390  mov r7,r28
ram:0005d392  cmp r0,r29
ram:0005d394  be 0x0005d3a6
ram:0005d396  mov 0x0,r7
ram:0005d398  jarl 0x0005ce5e,lp
ram:0005d39c  shr 0x1,r28
ram:0005d39e  bnc 0x0005d3a6
ram:0005d3a0  mov r29,r6
ram:0005d3a2  jarl 0x000b62e8,lp
ram:0005d3a6  LAB_ram_0005d3a6: ld.w 0x4[sp],r28
ram:0005d3aa  ld.w 0x0[sp],r29
ram:0005d3ae  ld.w 0x8[sp],lp
ram:0005d3b2  add 0xc,sp
ram:0005d3b4  jmp [lp]
*/
