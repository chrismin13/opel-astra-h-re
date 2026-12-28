// DbgText_ToggleFrame @ ram:00049136  (20 bytes)

/* service console: draw a frame around every text */

void DbgText_ToggleFrame(void)

{
  g_dbg_text_frame = g_dbg_text_frame == '\0';
  return;
}


/* ---- disassembly ----
ram:00049136  movhi 0x109,r0,r1
ram:0004913a  ld.bu -0x6e58[r1],r16
ram:0004913e  cmp r0,r16
ram:00049140  setfe r17
ram:00049144  st.b r17,-0x6e58[r1]
ram:00049148  jmp [lp]
*/
