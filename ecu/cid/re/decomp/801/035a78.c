// clock_save_received_gps @ ram:00035a78  (64 bytes)

/* Clock RAM 0x60 = 1 */

void clock_save_received_gps(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 10) = 1;
  iVar1 = rtc_ram_write(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    log_begin_module(clock_object,2);
    log_printf("RTC write m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:00035a78  add -0x4,sp
ram:00035a7a  st.w lp,0x0[sp]
ram:00035a7e  mov r6,r10
ram:00035a80  mov 0x1,r17
ram:00035a82  st.b r17,0xa[r10]
ram:00035a86  movea 0xa,r10,r7
ram:00035a8a  movea 0x60,r0,r6
ram:00035a8e  mov 0x1,r8
ram:00035a90  jarl 0x000a70f6,lp
ram:00035a94  cmp r0,r10
ram:00035a96  bne 0x00035ab0
ram:00035a98  movhi 0x108,r0,r6
ram:00035a9c  ld.w 0x4758[r6],r6
ram:00035aa0  mov 0x2,r7
ram:00035aa2  jarl 0x0002e1d4,lp
ram:00035aa6  mov 0xc1190,r6
ram:00035aac  jarl 0x0002e230,lp
ram:00035ab0  LAB_ram_00035ab0: ld.w 0x0[sp],lp
ram:00035ab4  add 0x4,sp
ram:00035ab6  jmp [lp]
*/
