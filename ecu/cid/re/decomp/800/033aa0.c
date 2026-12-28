// clock_load_received_gps @ ram:00033aa0  (58 bytes)

/* Clock RAM 0x60: GPS time was received once */

void clock_load_received_gps(int param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    log_begin_module(clock_object,2);
    log_printf("RTC read m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:00033aa0  add -0x4,sp
ram:00033aa2  st.w lp,0x0[sp]
ram:00033aa6  mov r6,r10
ram:00033aa8  movea 0xa,r10,r7
ram:00033aac  movea 0x60,r0,r6
ram:00033ab0  mov 0x1,r8
ram:00033ab2  jarl 0x000a636a,lp
ram:00033ab6  cmp r0,r10
ram:00033ab8  bne 0x00033ad2
ram:00033aba  movhi 0x108,r0,r6
ram:00033abe  ld.w 0x4758[r6],r6
ram:00033ac2  mov 0x2,r7
ram:00033ac4  jarl 0x0002e1c2,lp
ram:00033ac8  mov 0xbfc60,r6
ram:00033ace  jarl 0x0002e21e,lp
ram:00033ad2  LAB_ram_00033ad2: ld.w 0x0[sp],lp
ram:00033ad6  add 0x4,sp
ram:00033ad8  jmp [lp]
*/
