// CListWindow_ReportReady @ ram:00061178  (48 bytes)

/* message 79 [7, BE]: window ready, pictures may be sent */

void CListWindow_ReportReady(void)

{
  undefined1 local_c;
  undefined1 uStack_b;
  
  memset(&local_c,0,7);
  local_c = 7;
  uStack_b = 0xbe;
  cs_call_subscribers(0x79,&local_c);
  return;
}


/* ---- disassembly ----
ram:00061178  add -0xc,sp
ram:0006117a  st.w lp,0x8[sp]
ram:0006117e  mov sp,r6
ram:00061180  mov 0x0,r7
ram:00061182  mov 0x7,r8
ram:00061184  jarl 0x000aad42,lp
ram:00061188  mov 0x7,r8
ram:0006118a  st.b r8,0x0[sp]
ram:0006118e  movea 0xbe,r0,r16
ram:00061192  st.b r16,0x1[sp]
ram:00061196  mov sp,r7
ram:00061198  movea 0x79,r0,r6
ram:0006119c  jarl 0x00039aae,lp
ram:000611a0  ld.w 0x8[sp],lp
ram:000611a4  add 0xc,sp
ram:000611a6  jmp [lp]
*/
