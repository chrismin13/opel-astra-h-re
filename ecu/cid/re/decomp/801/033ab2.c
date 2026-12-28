// clock_load_received_gps @ ram:00033ab2  (58 bytes)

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
ram:00033ab2  add -0x4,sp
ram:00033ab4  st.w lp,0x0[sp]
ram:00033ab8  mov r6,r10
ram:00033aba  movea 0xa,r10,r7
ram:00033abe  movea 0x60,r0,r6
ram:00033ac2  mov 0x1,r8
ram:00033ac4  jarl 0x000a721c,lp
ram:00033ac8  cmp r0,r10
ram:00033aca  bne 0x00033ae4
ram:00033acc  movhi 0x108,r0,r6
ram:00033ad0  ld.w 0x4758[r6],r6
ram:00033ad4  mov 0x2,r7
ram:00033ad6  jarl 0x0002e1d4,lp
ram:00033ada  mov 0xc0b2c,r6
ram:00033ae0  jarl 0x0002e230,lp
ram:00033ae4  LAB_ram_00033ae4: ld.w 0x0[sp],lp
ram:00033ae8  add 0x4,sp
ram:00033aea  jmp [lp]
*/
