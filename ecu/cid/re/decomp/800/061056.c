// CListWindow_ReportReady @ ram:00061056  (48 bytes)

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
ram:00061056  add -0xc,sp
ram:00061058  st.w lp,0x8[sp]
ram:0006105c  mov sp,r6
ram:0006105e  mov 0x0,r7
ram:00061060  mov 0x7,r8
ram:00061062  jarl 0x000a9e92,lp
ram:00061066  mov 0x7,r8
ram:00061068  st.b r8,0x0[sp]
ram:0006106c  movea 0xbe,r0,r16
ram:00061070  st.b r16,0x1[sp]
ram:00061074  mov sp,r7
ram:00061076  movea 0x79,r0,r6
ram:0006107a  jarl 0x00039a90,lp
ram:0006107e  ld.w 0x8[sp],lp
ram:00061082  add 0xc,sp
ram:00061084  jmp [lp]
*/
