// FUN_ram_0005dc7e @ ram:0005dc7e  (38 bytes)

void FUN_ram_0005dc7e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004d94e(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005dc7e  add -0x8,sp
ram:0005dc80  st.w lp,0x4[sp]
ram:0005dc84  st.w r29,0x0[sp]
ram:0005dc88  mov r6,r29
ram:0005dc8a  jarl 0x00050760,lp
ram:0005dc8e  movea 0x4,r10,r6
ram:0005dc92  mov r29,r7
ram:0005dc94  jarl 0x0004d94e,lp
ram:0005dc98  ld.w 0x0[sp],r29
ram:0005dc9c  ld.w 0x4[sp],lp
ram:0005dca0  add 0x8,sp
ram:0005dca2  jmp [lp]
*/
