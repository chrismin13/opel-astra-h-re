// FUN_ram_00034254 @ ram:00034254  (58 bytes)

void FUN_ram_00034254(int param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x60,param_1 + 10,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea64(DAT_ram_01003f80,2);
    log_printf("RTC read m_ReceivedGPS failed");
  }
  return;
}


/* ---- disassembly ----
ram:00034254  add -0x4,sp
ram:00034256  st.w lp,0x0[sp]
ram:0003425a  mov r6,r10
ram:0003425c  movea 0xa,r10,r7
ram:00034260  movea 0x60,r0,r6
ram:00034264  mov 0x1,r8
ram:00034266  jarl 0x000a922a,lp
ram:0003426a  cmp r0,r10
ram:0003426c  bne 0x00034286
ram:0003426e  movhi 0x100,r0,r6
ram:00034272  ld.w 0x3f80[r6],r6
ram:00034276  mov 0x2,r7
ram:00034278  jarl 0x0002ea64,lp
ram:0003427c  mov 0xc6570,r6
ram:00034282  jarl 0x0002eac0,lp
ram:00034286  LAB_ram_00034286: ld.w 0x0[sp],lp
ram:0003428a  add 0x4,sp
ram:0003428c  jmp [lp]
*/
