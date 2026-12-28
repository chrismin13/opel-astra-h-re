// FUN_ram_0005090c @ ram:0005090c  (54 bytes)

void FUN_ram_0005090c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005ced0(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005090c  add -0xc,sp
ram:0005090e  st.w lp,0x8[sp]
ram:00050912  st.w r28,0x4[sp]
ram:00050916  st.w r29,0x0[sp]
ram:0005091a  mov r6,r29
ram:0005091c  mov r7,r28
ram:0005091e  cmp r0,r29
ram:00050920  be 0x00050932
ram:00050922  mov 0x2,r7
ram:00050924  jarl 0x0005ced0,lp
ram:00050928  shr 0x1,r28
ram:0005092a  bnc 0x00050932
ram:0005092c  mov r29,r6
ram:0005092e  jarl 0x000b62e8,lp
ram:00050932  LAB_ram_00050932: ld.w 0x4[sp],r28
ram:00050936  ld.w 0x0[sp],r29
ram:0005093a  ld.w 0x8[sp],lp
ram:0005093e  add 0xc,sp
ram:00050940  jmp [lp]
*/
