// DbgText_SetMode @ ram:00049254  (36 bytes)

/* service console: 1 rectangle, 2 raw text, 3 font, 4 alignment instead of the text */

void DbgText_SetMode(uint param_1)

{
  if ((param_1 & 0xff) < 5) {
    g_dbg_text_mode = param_1 & 0xff;
  }
  if (g_dbg_text_mode == 0) {
    g_dbg_text_frame = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00049254  zxb r6
ram:00049256  cmp 0x5,r6
ram:00049258  bnc 0x00049262
ram:0004925a  movhi 0x109,r0,r1
ram:0004925e  st.w r6,-0x6e5c[r1]
ram:00049262  LAB_ram_00049262: movhi 0x109,r0,r10
ram:00049266  ld.w -0x6e5c[r10],r10
ram:0004926a  cmp r0,r10
ram:0004926c  bne 0x00049276
ram:0004926e  movhi 0x109,r0,r1
ram:00049272  st.b r10,-0x6e58[r1]
ram:00049276  LAB_ram_00049276: jmp [lp]
*/
