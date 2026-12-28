// rtc_clear_alarm @ ram:000a5662  (120 bytes)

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
  memset(&DAT_ram_010c1f20,0,7);
  i2c_write(0xa0,9,&DAT_ram_010c1f20,7);
  uStack_6 = 4;
  i2c_write(0xa0,0,&uStack_6,1);
  return;
}


/* ---- disassembly ----
ram:000a5662  add -0x8,sp
ram:000a5664  st.w lp,0x4[sp]
ram:000a5668  st.b r0,0x2[sp]
ram:000a566c  st.b r0,0x3[sp]
ram:000a5670  movea 0x80,r0,r17
ram:000a5674  st.b r17,0x2[sp]
ram:000a5678  movea 0xa0,r0,r6
ram:000a567c  mov 0x0,r7
ram:000a567e  movea 0x2,sp,r8
ram:000a5682  mov 0x1,r9
ram:000a5684  jarl 0x000a6020,lp
ram:000a5688  st.b r0,0x3[sp]
ram:000a568c  movea 0xa0,r0,r6
ram:000a5690  mov 0x8,r7
ram:000a5692  movea 0x3,sp,r8
ram:000a5696  mov 0x1,r9
ram:000a5698  jarl 0x000a6020,lp
ram:000a569c  mov 0x10c1f20,r6
ram:000a56a2  mov 0x0,r7
ram:000a56a4  mov 0x7,r8
ram:000a56a6  jarl 0x000a9e92,lp
ram:000a56aa  mov 0x10c1f20,r8
ram:000a56b0  movea 0xa0,r0,r6
ram:000a56b4  mov 0x9,r7
ram:000a56b6  mov 0x7,r9
ram:000a56b8  jarl 0x000a6020,lp
ram:000a56bc  mov 0x4,r16
ram:000a56be  st.b r16,0x2[sp]
ram:000a56c2  movea 0xa0,r0,r6
ram:000a56c6  mov 0x0,r7
ram:000a56c8  movea 0x2,sp,r8
ram:000a56cc  mov 0x1,r9
ram:000a56ce  jarl 0x000a6020,lp
ram:000a56d2  ld.w 0x4[sp],lp
ram:000a56d6  add 0x8,sp
ram:000a56d8  jmp [lp]
*/
