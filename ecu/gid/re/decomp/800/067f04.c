// FUN_ram_00067f04 @ ram:00067f04  (38 bytes)

void FUN_ram_00067f04(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004d890(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00067f04  add -0x8,sp
ram:00067f06  st.w lp,0x4[sp]
ram:00067f0a  st.w r29,0x0[sp]
ram:00067f0e  mov r6,r29
ram:00067f10  jarl 0x0005073e,lp
ram:00067f14  movea 0x4,r10,r6
ram:00067f18  mov r29,r7
ram:00067f1a  jarl 0x0004d890,lp
ram:00067f1e  ld.w 0x0[sp],r29
ram:00067f22  ld.w 0x4[sp],lp
ram:00067f26  add 0x8,sp
ram:00067f28  jmp [lp]
*/
