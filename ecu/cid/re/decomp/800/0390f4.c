// cfg_set_10001f0 @ ram:000390f4  (10 bytes)

/* Stores the display type number 0x10001F0 */

void cfg_set_10001f0(undefined4 param_1)

{
  DAT_ram_010801f0 = param_1;
  return;
}


/* ---- disassembly ----
ram:000390f4  movhi 0x108,r0,r1
ram:000390f8  st.w r6,0x1f0[r1]
ram:000390fc  jmp [lp]
*/
