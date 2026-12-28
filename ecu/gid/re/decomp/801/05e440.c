// FUN_ram_0005e440 @ ram:0005e440  (38 bytes)

void FUN_ram_0005e440(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004db22(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005e440  add -0x8,sp
ram:0005e442  st.w lp,0x4[sp]
ram:0005e446  st.w r29,0x0[sp]
ram:0005e44a  mov r6,r29
ram:0005e44c  jarl 0x00050760,lp
ram:0005e450  movea 0x4,r10,r6
ram:0005e454  mov r29,r7
ram:0005e456  jarl 0x0004db22,lp
ram:0005e45a  ld.w 0x0[sp],r29
ram:0005e45e  ld.w 0x4[sp],lp
ram:0005e462  add 0x8,sp
ram:0005e464  jmp [lp]
*/
