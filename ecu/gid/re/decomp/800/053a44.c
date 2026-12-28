// FUN_ram_00053a44 @ ram:00053a44  (38 bytes)

void FUN_ram_00053a44(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004dab2(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:00053a44  add -0x8,sp
ram:00053a46  st.w lp,0x4[sp]
ram:00053a4a  st.w r29,0x0[sp]
ram:00053a4e  mov r6,r29
ram:00053a50  jarl 0x0005073e,lp
ram:00053a54  movea 0x4,r10,r6
ram:00053a58  mov r29,r7
ram:00053a5a  jarl 0x0004dab2,lp
ram:00053a5e  ld.w 0x0[sp],r29
ram:00053a62  ld.w 0x4[sp],lp
ram:00053a66  add 0x8,sp
ram:00053a68  jmp [lp]
*/
