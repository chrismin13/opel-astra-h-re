// clock_save_received_gps @ ram:00035a66  (64 bytes)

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
ram:00035a66  add -0x4,sp
ram:00035a68  st.w lp,0x0[sp]
ram:00035a6c  mov r6,r10
ram:00035a6e  mov 0x1,r17
ram:00035a70  st.b r17,0xa[r10]
ram:00035a74  movea 0xa,r10,r7
ram:00035a78  movea 0x60,r0,r6
ram:00035a7c  mov 0x1,r8
ram:00035a7e  jarl 0x000a6244,lp
ram:00035a82  cmp r0,r10
ram:00035a84  bne 0x00035a9e
ram:00035a86  movhi 0x108,r0,r6
ram:00035a8a  ld.w 0x4758[r6],r6
ram:00035a8e  mov 0x2,r7
ram:00035a90  jarl 0x0002e1c2,lp
ram:00035a94  mov 0xc02c4,r6
ram:00035a9a  jarl 0x0002e21e,lp
ram:00035a9e  LAB_ram_00035a9e: ld.w 0x0[sp],lp
ram:00035aa2  add 0x4,sp
ram:00035aa4  jmp [lp]
*/
