// FUN_ram_0004f822 @ ram:0004f822  (36 bytes)

void FUN_ram_0004f822(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0004f806();
  FUN_ram_0004f7aa(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f822  add -0x8,sp
ram:0004f824  st.w lp,0x4[sp]
ram:0004f828  st.w r29,0x0[sp]
ram:0004f82c  mov r6,r29
ram:0004f82e  jarl 0x0004f806,lp
ram:0004f832  mov r10,r7
ram:0004f834  mov r29,r6
ram:0004f836  jarl 0x0004f7aa,lp
ram:0004f83a  ld.w 0x0[sp],r29
ram:0004f83e  ld.w 0x4[sp],lp
ram:0004f842  add 0x8,sp
ram:0004f844  jmp [lp]
*/
