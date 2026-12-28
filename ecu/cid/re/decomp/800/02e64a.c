// log_set_info @ ram:0002e64a  (12 bytes)

/* Info lines on or off */

void log_set_info(undefined1 param_1)

{
  DAT_ram_010801b2 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002e64a  zxb r6
ram:0002e64c  movhi 0x108,r0,r1
ram:0002e650  st.b r6,0x1b2[r1]
ram:0002e654  jmp [lp]
*/
