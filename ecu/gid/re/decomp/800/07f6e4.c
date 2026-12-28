// FUN_ram_0007f6e4 @ ram:0007f6e4  (34 bytes)

void FUN_ram_0007f6e4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007f6e4  add -0x4,sp
ram:0007f6e6  st.w lp,0x0[sp]
ram:0007f6ea  mov r6,r10
ram:0007f6ec  cmp r0,r10
ram:0007f6ee  be 0x0007f6fe
ram:0007f6f0  andi 0x1,r7,r17
ram:0007f6f4  cmp r0,r17
ram:0007f6f6  be 0x0007f6fe
ram:0007f6f8  mov r10,r6
ram:0007f6fa  jarl 0x000b5428,lp
ram:0007f6fe  LAB_ram_0007f6fe: ld.w 0x0[sp],lp
ram:0007f702  add 0x4,sp
ram:0007f704  jmp [lp]
*/
