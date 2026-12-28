// FUN_ram_000853e2 @ ram:000853e2  (34 bytes)

void FUN_ram_000853e2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000853e2  add -0x4,sp
ram:000853e4  st.w lp,0x0[sp]
ram:000853e8  mov r6,r10
ram:000853ea  cmp r0,r10
ram:000853ec  be 0x000853fc
ram:000853ee  andi 0x1,r7,r17
ram:000853f2  cmp r0,r17
ram:000853f4  be 0x000853fc
ram:000853f6  mov r10,r6
ram:000853f8  jarl 0x000b62e8,lp
ram:000853fc  LAB_ram_000853fc: ld.w 0x0[sp],lp
ram:00085400  add 0x4,sp
ram:00085402  jmp [lp]
*/
