// clock_set_time @ ram:00035358  (126 bytes)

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
ram:00035358  addi -0x1c,sp,sp
ram:0003535c  st.w lp,0x18[sp]
ram:00035360  st.w r24,0x14[sp]
ram:00035364  st.w r25,0x10[sp]
ram:00035368  st.w r26,0xc[sp]
ram:0003536c  st.w r27,0x8[sp]
ram:00035370  st.w r28,0x4[sp]
ram:00035374  st.w r29,0x0[sp]
ram:00035378  mov r6,r26
ram:0003537a  mov r7,r29
ram:0003537c  zxb r29
ram:0003537e  mov r8,r28
ram:00035380  zxb r28
ram:00035382  mov r9,r27
ram:00035384  zxb r27
ram:00035386  ld.w 0x1c[sp],r24
ram:0003538a  jarl 0x000a62de,lp
ram:0003538e  mov r10,r25
ram:00035390  mov r29,r17
ram:00035392  mov r17,r6
ram:00035394  mov r28,r16
ram:00035396  mov r16,r7
ram:00035398  mov r27,r15
ram:0003539a  mov r15,r8
ram:0003539c  jarl 0x000a9932,lp
ram:000353a0  jarl 0x000a6280,lp
ram:000353a4  mov r26,r6
ram:000353a6  mov r25,r7
ram:000353a8  jarl 0x00033d04,lp
ram:000353ac  mov r26,r6
ram:000353ae  mov r24,r7
ram:000353b0  jarl 0x00033d56,lp
ram:000353b4  ld.w 0x18[sp],lp
ram:000353b8  ld.w 0x0[sp],r29
ram:000353bc  ld.w 0x4[sp],r28
ram:000353c0  ld.w 0x8[sp],r27
ram:000353c4  ld.w 0xc[sp],r26
ram:000353c8  ld.w 0x10[sp],r25
ram:000353cc  ld.w 0x14[sp],r24
ram:000353d0  addi 0x1c,sp,sp
ram:000353d4  jmp [lp]
*/
