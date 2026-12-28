// FUN_ram_00053a7e @ ram:00053a7e  (38 bytes)

void FUN_ram_00053a7e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004dad4(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00053a7e  add -0x8,sp
ram:00053a80  st.w lp,0x4[sp]
ram:00053a84  st.w r29,0x0[sp]
ram:00053a88  mov r6,r29
ram:00053a8a  jarl 0x00050760,lp
ram:00053a8e  movea 0x4,r10,r6
ram:00053a92  mov r29,r7
ram:00053a94  jarl 0x0004dad4,lp
ram:00053a98  ld.w 0x0[sp],r29
ram:00053a9c  ld.w 0x4[sp],lp
ram:00053aa0  add 0x8,sp
ram:00053aa2  jmp [lp]
*/
