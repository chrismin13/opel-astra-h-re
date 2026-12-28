// GUI_StoreKey @ ram:000b5f8e  (22 bytes)

/* One-entry key code */

void GUI_StoreKey(int param_1)

{
  if (DAT_ram_010c2900 == 0) {
    DAT_ram_010c2900 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000b5f8e  movhi 0x10c,r0,r17
ram:000b5f92  ld.w 0x2900[r17],r17
ram:000b5f96  cmp r0,r17
ram:000b5f98  bne 0x000b5fa2
ram:000b5f9a  movhi 0x10c,r0,r1
ram:000b5f9e  st.w r6,0x2900[r1]
ram:000b5fa2  LAB_ram_000b5fa2: jmp [lp]
*/
