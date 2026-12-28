// FUN_ram_00067f3e @ ram:00067f3e  (38 bytes)

void FUN_ram_00067f3e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004d8b2(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00067f3e  add -0x8,sp
ram:00067f40  st.w lp,0x4[sp]
ram:00067f44  st.w r29,0x0[sp]
ram:00067f48  mov r6,r29
ram:00067f4a  jarl 0x00050760,lp
ram:00067f4e  movea 0x4,r10,r6
ram:00067f52  mov r29,r7
ram:00067f54  jarl 0x0004d8b2,lp
ram:00067f58  ld.w 0x0[sp],r29
ram:00067f5c  ld.w 0x4[sp],lp
ram:00067f60  add 0x8,sp
ram:00067f62  jmp [lp]
*/
