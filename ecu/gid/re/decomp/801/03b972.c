// FUN_ram_0003b972 @ ram:0003b972  (56 bytes)

void FUN_ram_0003b972(ushort param_1)

{
  DAT_ram_03ffa044 = DAT_ram_03ffa044 | param_1;
  FUN_ram_0006a756(0x362,&DAT_ram_03ffa008,0x3f);
  return;
}


/* ---- disassembly ----
ram:0003b972  add -0x4,sp
ram:0003b974  st.w lp,0x0[sp]
ram:0003b978  mov r6,r10
ram:0003b97a  zxh r10
ram:0003b97c  mov r10,r17
ram:0003b97e  mov r17,r16
ram:0003b980  mov 0x3ffa008,r10
ram:0003b986  ld.hu 0x3c[r10],r15
ram:0003b98a  or r16,r15
ram:0003b98c  st.h r15,0x3c[r10]
ram:0003b990  mov 0x3ffa008,r7
ram:0003b996  movea 0x362,r0,r6
ram:0003b99a  movea 0x3f,r0,r8
ram:0003b99e  jarl 0x0006a756,lp
ram:0003b9a2  ld.w 0x0[sp],lp
ram:0003b9a6  add 0x4,sp
ram:0003b9a8  jmp [lp]
*/
