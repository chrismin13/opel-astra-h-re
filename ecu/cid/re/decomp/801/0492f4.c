// Txt_SizeTable @ ram:000492f4  (20 bytes)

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
ram:000492f4  zxb r6
ram:000492f6  mov 0x1080338,r10
ram:000492fc  cmp r0,r6
ram:000492fe  be 0x00049306
ram:00049300  mov 0x1080360,r10
ram:00049306  LAB_ram_00049306: jmp [lp]
*/
