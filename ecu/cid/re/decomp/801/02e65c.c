// log_set_info @ ram:0002e65c  (12 bytes)

/* Info lines on or off */

void log_set_info(undefined1 param_1)

{
  DAT_ram_010801b2 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002e65c  zxb r6
ram:0002e65e  movhi 0x108,r0,r1
ram:0002e662  st.b r6,0x1b2[r1]
ram:0002e666  jmp [lp]
*/
