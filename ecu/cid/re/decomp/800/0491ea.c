// Txt_SizeTable @ ram:000491ea  (20 bytes)

/* normal or bold size table */

undefined * Txt_SizeTable(char param_1)

{
  undefined *puVar1;
  
  puVar1 = &g_txt_sizes;
  if (param_1 != '\0') {
    puVar1 = &g_txt_sizes_bold;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000491ea  zxb r6
ram:000491ec  mov 0x1080338,r10
ram:000491f2  cmp r0,r6
ram:000491f4  be 0x000491fc
ram:000491f6  mov 0x1080360,r10
ram:000491fc  LAB_ram_000491fc: jmp [lp]
*/
