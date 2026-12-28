// FUN_ram_0007e5d4 @ ram:0007e5d4  (34 bytes)

void FUN_ram_0007e5d4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e5d4  add -0x4,sp
ram:0007e5d6  st.w lp,0x0[sp]
ram:0007e5da  mov r6,r10
ram:0007e5dc  cmp r0,r10
ram:0007e5de  be 0x0007e5ee
ram:0007e5e0  andi 0x1,r7,r17
ram:0007e5e4  cmp r0,r17
ram:0007e5e6  be 0x0007e5ee
ram:0007e5e8  mov r10,r6
ram:0007e5ea  jarl 0x000b62e8,lp
ram:0007e5ee  LAB_ram_0007e5ee: ld.w 0x0[sp],lp
ram:0007e5f2  add 0x4,sp
ram:0007e5f4  jmp [lp]
*/
