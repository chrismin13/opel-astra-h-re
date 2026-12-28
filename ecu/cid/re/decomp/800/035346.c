// clock_set_time @ ram:00035346  (126 bytes)

/* (hh, mm, ss, source) */

void clock_set_time(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = clock_seconds_since_2000();
  clock_put_time(param_2,param_3,param_4);
  rtc_write_now();
  clock_shift_engine_off(param_1,uVar1);
  clock_changed(param_1,param_5);
  return;
}


/* ---- disassembly ----
ram:00035346  addi -0x1c,sp,sp
ram:0003534a  st.w lp,0x18[sp]
ram:0003534e  st.w r24,0x14[sp]
ram:00035352  st.w r25,0x10[sp]
ram:00035356  st.w r26,0xc[sp]
ram:0003535a  st.w r27,0x8[sp]
ram:0003535e  st.w r28,0x4[sp]
ram:00035362  st.w r29,0x0[sp]
ram:00035366  mov r6,r26
ram:00035368  mov r7,r29
ram:0003536a  zxb r29
ram:0003536c  mov r8,r28
ram:0003536e  zxb r28
ram:00035370  mov r9,r27
ram:00035372  zxb r27
ram:00035374  ld.w 0x1c[sp],r24
ram:00035378  jarl 0x000a542c,lp
ram:0003537c  mov r10,r25
ram:0003537e  mov r29,r17
ram:00035380  mov r17,r6
ram:00035382  mov r28,r16
ram:00035384  mov r16,r7
ram:00035386  mov r27,r15
ram:00035388  mov r15,r8
ram:0003538a  jarl 0x000a8a80,lp
ram:0003538e  jarl 0x000a53ce,lp
ram:00035392  mov r26,r6
ram:00035394  mov r25,r7
ram:00035396  jarl 0x00033cf2,lp
ram:0003539a  mov r26,r6
ram:0003539c  mov r24,r7
ram:0003539e  jarl 0x00033d44,lp
ram:000353a2  ld.w 0x18[sp],lp
ram:000353a6  ld.w 0x0[sp],r29
ram:000353aa  ld.w 0x4[sp],r28
ram:000353ae  ld.w 0x8[sp],r27
ram:000353b2  ld.w 0xc[sp],r26
ram:000353b6  ld.w 0x10[sp],r25
ram:000353ba  ld.w 0x14[sp],r24
ram:000353be  addi 0x1c,sp,sp
ram:000353c2  jmp [lp]
*/
