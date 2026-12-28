// rtc_clear_alarm @ ram:000a6514  (120 bytes)

/* Alarm off */

void rtc_clear_alarm(void)

{
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  uStack_5 = 0;
  uStack_6 = 0x80;
  i2c_write(0xa0,0,&uStack_6,1);
  uStack_5 = 0;
  i2c_write(0xa0,8,&uStack_5,1);
  memset(&DAT_ram_010c2848,0,7);
  i2c_write(0xa0,9,&DAT_ram_010c2848,7);
  uStack_6 = 4;
  i2c_write(0xa0,0,&uStack_6,1);
  return;
}


/* ---- disassembly ----
ram:000a6514  add -0x8,sp
ram:000a6516  st.w lp,0x4[sp]
ram:000a651a  st.b r0,0x2[sp]
ram:000a651e  st.b r0,0x3[sp]
ram:000a6522  movea 0x80,r0,r17
ram:000a6526  st.b r17,0x2[sp]
ram:000a652a  movea 0xa0,r0,r6
ram:000a652e  mov 0x0,r7
ram:000a6530  movea 0x2,sp,r8
ram:000a6534  mov 0x1,r9
ram:000a6536  jarl 0x000a6ed2,lp
ram:000a653a  st.b r0,0x3[sp]
ram:000a653e  movea 0xa0,r0,r6
ram:000a6542  mov 0x8,r7
ram:000a6544  movea 0x3,sp,r8
ram:000a6548  mov 0x1,r9
ram:000a654a  jarl 0x000a6ed2,lp
ram:000a654e  mov 0x10c2848,r6
ram:000a6554  mov 0x0,r7
ram:000a6556  mov 0x7,r8
ram:000a6558  jarl 0x000aad42,lp
ram:000a655c  mov 0x10c2848,r8
ram:000a6562  movea 0xa0,r0,r6
ram:000a6566  mov 0x9,r7
ram:000a6568  mov 0x7,r9
ram:000a656a  jarl 0x000a6ed2,lp
ram:000a656e  mov 0x4,r16
ram:000a6570  st.b r16,0x2[sp]
ram:000a6574  movea 0xa0,r0,r6
ram:000a6578  mov 0x0,r7
ram:000a657a  movea 0x2,sp,r8
ram:000a657e  mov 0x1,r9
ram:000a6580  jarl 0x000a6ed2,lp
ram:000a6584  ld.w 0x4[sp],lp
ram:000a6588  add 0x8,sp
ram:000a658a  jmp [lp]
*/
