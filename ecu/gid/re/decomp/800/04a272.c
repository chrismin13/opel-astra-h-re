// FUN_ram_0004a272 @ ram:0004a272  (42 bytes)

void FUN_ram_0004a272(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a154();
  FUN_ram_00047c42(iVar1 + 10,param_2);
  return;
}


/* ---- disassembly ----
ram:0004a272  add -0x8,sp
ram:0004a274  st.w lp,0x4[sp]
ram:0004a278  st.w r29,0x0[sp]
ram:0004a27c  mov r7,r29
ram:0004a27e  zxh r29
ram:0004a280  jarl 0x0004a154,lp
ram:0004a284  movea 0xa,r10,r6
ram:0004a288  mov r29,r17
ram:0004a28a  mov r17,r7
ram:0004a28c  jarl 0x00047c42,lp
ram:0004a290  ld.w 0x4[sp],lp
ram:0004a294  ld.w 0x0[sp],r29
ram:0004a298  add 0x8,sp
ram:0004a29a  jmp [lp]
*/
