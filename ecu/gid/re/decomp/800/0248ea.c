// FUN_ram_000248ea @ ram:000248ea  (12 bytes)

void FUN_ram_000248ea(undefined1 param_1)

{
  DAT_ram_0100355a = param_1;
  return;
}


/* ---- disassembly ----
ram:000248ea  zxb r6
ram:000248ec  movhi 0x100,r0,r1
ram:000248f0  st.b r6,0x355a[r1]
ram:000248f4  jmp [lp]
*/
