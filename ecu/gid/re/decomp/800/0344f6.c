// FUN_ram_000344f6 @ ram:000344f6  (58 bytes)

void FUN_ram_000344f6(int param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed06(DAT_ram_01003f7c,2);
    log_printf("RTC read m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:000344f6  add -0x4,sp
ram:000344f8  st.w lp,0x0[sp]
ram:000344fc  mov r6,r10
ram:000344fe  movea 0xa,r10,r7
ram:00034502  movea 0x60,r0,r6
ram:00034506  mov 0x1,r8
ram:00034508  jarl 0x000a83b2,lp
ram:0003450c  cmp r0,r10
ram:0003450e  bne 0x00034528
ram:00034510  movhi 0x100,r0,r6
ram:00034514  ld.w 0x3f7c[r6],r6
ram:00034518  mov 0x2,r7
ram:0003451a  jarl 0x0002ed06,lp
ram:0003451e  mov 0xc5718,r6
ram:00034524  jarl 0x0002ed62,lp
ram:00034528  LAB_ram_00034528: ld.w 0x0[sp],lp
ram:0003452c  add 0x4,sp
ram:0003452e  jmp [lp]
*/
