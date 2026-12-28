// DbgText_SetMode @ ram:0004914a  (36 bytes)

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
ram:0004914a  zxb r6
ram:0004914c  cmp 0x5,r6
ram:0004914e  bnc 0x00049158
ram:00049150  movhi 0x109,r0,r1
ram:00049154  st.w r6,-0x6e5c[r1]
ram:00049158  LAB_ram_00049158: movhi 0x109,r0,r10
ram:0004915c  ld.w -0x6e5c[r10],r10
ram:00049160  cmp r0,r10
ram:00049162  bne 0x0004916c
ram:00049164  movhi 0x109,r0,r1
ram:00049168  st.b r10,-0x6e58[r1]
ram:0004916c  LAB_ram_0004916c: jmp [lp]
*/
