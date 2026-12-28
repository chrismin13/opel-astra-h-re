// GUI_StoreKey @ ram:000b50de  (22 bytes)

/* One-entry key code */

void GUI_StoreKey(int param_1)

{
  if (DAT_ram_010c1fd8 == 0) {
    DAT_ram_010c1fd8 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b50de  movhi 0x10c,r0,r17
ram:000b50e2  ld.w 0x1fd8[r17],r17
ram:000b50e6  cmp r0,r17
ram:000b50e8  bne 0x000b50f2
ram:000b50ea  movhi 0x10c,r0,r1
ram:000b50ee  st.w r6,0x1fd8[r1]
ram:000b50f2  LAB_ram_000b50f2: jmp [lp]
*/
