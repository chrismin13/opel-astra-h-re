// FUN_ram_0007fb86 @ ram:0007fb86  (34 bytes)

void FUN_ram_0007fb86(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007fb86  add -0x4,sp
ram:0007fb88  st.w lp,0x0[sp]
ram:0007fb8c  mov r6,r10
ram:0007fb8e  cmp r0,r10
ram:0007fb90  be 0x0007fba0
ram:0007fb92  andi 0x1,r7,r17
ram:0007fb96  cmp r0,r17
ram:0007fb98  be 0x0007fba0
ram:0007fb9a  mov r10,r6
ram:0007fb9c  jarl 0x000b62e8,lp
ram:0007fba0  LAB_ram_0007fba0: ld.w 0x0[sp],lp
ram:0007fba4  add 0x4,sp
ram:0007fba6  jmp [lp]
*/
