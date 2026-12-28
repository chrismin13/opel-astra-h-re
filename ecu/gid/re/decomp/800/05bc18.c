// FUN_ram_0005bc18 @ ram:0005bc18  (38 bytes)

void FUN_ram_0005bc18(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004da64(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005bc18  add -0x8,sp
ram:0005bc1a  st.w lp,0x4[sp]
ram:0005bc1e  st.w r29,0x0[sp]
ram:0005bc22  mov r6,r29
ram:0005bc24  jarl 0x0005073e,lp
ram:0005bc28  movea 0x4,r10,r6
ram:0005bc2c  mov r29,r7
ram:0005bc2e  jarl 0x0004da64,lp
ram:0005bc32  ld.w 0x0[sp],r29
ram:0005bc36  ld.w 0x4[sp],lp
ram:0005bc3a  add 0x8,sp
ram:0005bc3c  jmp [lp]
*/
