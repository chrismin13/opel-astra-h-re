// FUN_ram_000676ee @ ram:000676ee  (38 bytes)

void FUN_ram_000676ee(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004d900(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:000676ee  add -0x8,sp
ram:000676f0  st.w lp,0x4[sp]
ram:000676f4  st.w r29,0x0[sp]
ram:000676f8  mov r6,r29
ram:000676fa  jarl 0x00050760,lp
ram:000676fe  movea 0x4,r10,r6
ram:00067702  mov r29,r7
ram:00067704  jarl 0x0004d900,lp
ram:00067708  ld.w 0x0[sp],r29
ram:0006770c  ld.w 0x4[sp],lp
ram:00067710  add 0x8,sp
ram:00067712  jmp [lp]
*/
