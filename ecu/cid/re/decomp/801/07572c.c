// OAT_SetVnClimate @ ram:0007572c  (70 bytes)

/* Climate network state, one of two conditions for passive cooling-down calculation */

void OAT_SetVnClimate(int param_1,char param_2)

{
  log_begin(0xf,8);
  log_printf("OAT: SetVnClimate: %i",param_2);
  *(bool *)(param_1 + 0x80) = param_2 == '\0';
  return;
}


/* ---- disassembly ----
ram:0007572c  add -0xc,sp
ram:0007572e  st.w lp,0x8[sp]
ram:00075732  st.w r28,0x4[sp]
ram:00075736  st.w r29,0x0[sp]
ram:0007573a  mov r6,r28
ram:0007573c  mov r7,r29
ram:0007573e  zxb r29
ram:00075740  mov 0xf,r6
ram:00075742  mov 0x8,r7
ram:00075744  jarl 0x0002e1e8,lp
ram:00075748  mov r29,r17
ram:0007574a  mov r17,r7
ram:0007574c  mov 0xd0d00,r6
ram:00075752  jarl 0x0002e230,lp
ram:00075756  mov r29,r16
ram:00075758  cmp r0,r16
ram:0007575a  setfe r10
ram:0007575e  st.b r10,0x80[r28]
ram:00075762  ld.w 0x8[sp],lp
ram:00075766  ld.w 0x0[sp],r29
ram:0007576a  ld.w 0x4[sp],r28
ram:0007576e  add 0xc,sp
ram:00075770  jmp [lp]
*/
