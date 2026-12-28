// FUN_ram_0007b386 @ ram:0007b386  (34 bytes)

void FUN_ram_0007b386(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b386  add -0x4,sp
ram:0007b388  st.w lp,0x0[sp]
ram:0007b38c  mov r6,r10
ram:0007b38e  cmp r0,r10
ram:0007b390  be 0x0007b3a0
ram:0007b392  andi 0x1,r7,r17
ram:0007b396  cmp r0,r17
ram:0007b398  be 0x0007b3a0
ram:0007b39a  mov r10,r6
ram:0007b39c  jarl 0x000b62e8,lp
ram:0007b3a0  LAB_ram_0007b3a0: ld.w 0x0[sp],lp
ram:0007b3a4  add 0x4,sp
ram:0007b3a6  jmp [lp]
*/
