// FUN_ram_0005e406 @ ram:0005e406  (38 bytes)

void FUN_ram_0005e406(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004db00(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005e406  add -0x8,sp
ram:0005e408  st.w lp,0x4[sp]
ram:0005e40c  st.w r29,0x0[sp]
ram:0005e410  mov r6,r29
ram:0005e412  jarl 0x0005073e,lp
ram:0005e416  movea 0x4,r10,r6
ram:0005e41a  mov r29,r7
ram:0005e41c  jarl 0x0004db00,lp
ram:0005e420  ld.w 0x0[sp],r29
ram:0005e424  ld.w 0x4[sp],lp
ram:0005e428  add 0x8,sp
ram:0005e42a  jmp [lp]
*/
