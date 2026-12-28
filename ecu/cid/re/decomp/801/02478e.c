// dtc_set_ms_busoff @ ram:0002478e  (12 bytes)

/* Fault code 4 asked for */

void dtc_set_ms_busoff(undefined1 param_1)

{
  DAT_ram_01083d36 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002478e  zxb r6
ram:00024790  movhi 0x108,r0,r1
ram:00024794  st.b r6,0x3d36[r1]
ram:00024798  jmp [lp]
*/
