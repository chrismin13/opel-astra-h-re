// FUN_ram_0004f844 @ ram:0004f844  (36 bytes)

void FUN_ram_0004f844(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0004f828();
  FUN_ram_0004f7cc(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f844  add -0x8,sp
ram:0004f846  st.w lp,0x4[sp]
ram:0004f84a  st.w r29,0x0[sp]
ram:0004f84e  mov r6,r29
ram:0004f850  jarl 0x0004f828,lp
ram:0004f854  mov r10,r7
ram:0004f856  mov r29,r6
ram:0004f858  jarl 0x0004f7cc,lp
ram:0004f85c  ld.w 0x0[sp],r29
ram:0004f860  ld.w 0x4[sp],lp
ram:0004f864  add 0x8,sp
ram:0004f866  jmp [lp]
*/
