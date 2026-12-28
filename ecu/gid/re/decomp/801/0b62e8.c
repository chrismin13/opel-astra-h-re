// FUN_ram_000b62e8 @ ram:000b62e8  (32 bytes)

void FUN_ram_000b62e8(int param_1)

{
  if (param_1 != 0) {
    FUN_ram_000be8e2();
  }
  return;
}


/* ---- disassembly ----
ram:000b62e8  add -0x8,sp
ram:000b62ea  st.w lp,0x4[sp]
ram:000b62ee  st.w r28,0x0[sp]
ram:000b62f2  mov sp,r28
ram:000b62f4  cmp r0,r6
ram:000b62f6  be 0x000b62fc
ram:000b62f8  jarl 0x000be8e2,lp
ram:000b62fc  LAB_ram_000b62fc: ld.w 0x4[sp],lp
ram:000b6300  ld.w 0x0[sp],r28
ram:000b6304  add 0x8,sp
ram:000b6306  jmp [lp]
*/
