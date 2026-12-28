// FUN_ram_0005d31c @ ram:0005d31c  (42 bytes)

void FUN_ram_0005d31c(undefined4 param_1)

{
  int iVar1;
  
  FUN_ram_0005cd50();
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004d9c8(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005d31c  add -0x8,sp
ram:0005d31e  st.w lp,0x4[sp]
ram:0005d322  st.w r29,0x0[sp]
ram:0005d326  mov r6,r29
ram:0005d328  jarl 0x0005cd50,lp
ram:0005d32c  jarl 0x0005073e,lp
ram:0005d330  movea 0x4,r10,r6
ram:0005d334  mov r29,r7
ram:0005d336  jarl 0x0004d9c8,lp
ram:0005d33a  ld.w 0x0[sp],r29
ram:0005d33e  ld.w 0x4[sp],lp
ram:0005d342  add 0x8,sp
ram:0005d344  jmp [lp]
*/
