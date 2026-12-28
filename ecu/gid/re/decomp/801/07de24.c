// FUN_ram_0007de24 @ ram:0007de24  (34 bytes)

void FUN_ram_0007de24(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007de24  add -0x4,sp
ram:0007de26  st.w lp,0x0[sp]
ram:0007de2a  mov r6,r10
ram:0007de2c  cmp r0,r10
ram:0007de2e  be 0x0007de3e
ram:0007de30  andi 0x1,r7,r17
ram:0007de34  cmp r0,r17
ram:0007de36  be 0x0007de3e
ram:0007de38  mov r10,r6
ram:0007de3a  jarl 0x000b62e8,lp
ram:0007de3e  LAB_ram_0007de3e: ld.w 0x0[sp],lp
ram:0007de42  add 0x4,sp
ram:0007de44  jmp [lp]
*/
