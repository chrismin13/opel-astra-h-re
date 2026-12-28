// FUN_ram_00085096 @ ram:00085096  (134 bytes)

void FUN_ram_00085096(int param_1)

{
  int iVar1;
  
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar1 = FUN_ram_000a75a4();
  if (iVar1 == 0) {
    iVar1 = rtc_ram_read(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0x10,1);
      log_printf("RTC read m_receivedValue failed");
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 0;
    iVar1 = FUN_ram_000a828c(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0x10,2);
      log_printf("RTC write m_receivedValue failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085096  add -0x8,sp
ram:00085098  st.w lp,0x4[sp]
ram:0008509c  st.w r29,0x0[sp]
ram:000850a0  mov r6,r29
ram:000850a2  mov r29,r6
ram:000850a4  jarl 0x00084aa4,lp
ram:000850a8  st.b r0,0x18[r29]
ram:000850ac  st.b r0,0x9[r29]
ram:000850b0  mov 0x1,r17
ram:000850b2  st.b r17,0x18[r29]
ram:000850b6  jarl 0x000a75a4,lp
ram:000850ba  cmp r0,r10
ram:000850bc  be 0x000850ea
ram:000850be  st.b r0,0x20[r29]
ram:000850c2  movea 0x20,r29,r7
ram:000850c6  movea 0x9b,r0,r6
ram:000850ca  mov 0x1,r8
ram:000850cc  jarl 0x000a828c,lp
ram:000850d0  cmp r0,r10
ram:000850d2  bne 0x00085110
ram:000850d4  movea 0x10,r0,r6
ram:000850d8  mov 0x2,r7
ram:000850da  jarl 0x0002ed1a,lp
ram:000850de  mov 0xd6e80,r6
ram:000850e4  jarl 0x0002ed62,lp
ram:000850e8  br 0x00085110
ram:000850ea  LAB_ram_000850ea: movea 0x20,r29,r7
ram:000850ee  movea 0x9b,r0,r6
ram:000850f2  mov 0x1,r8
ram:000850f4  jarl 0x000a83b2,lp
ram:000850f8  cmp r0,r10
ram:000850fa  bne 0x00085110
ram:000850fc  movea 0x10,r0,r6
ram:00085100  mov 0x1,r7
ram:00085102  jarl 0x0002ed1a,lp
ram:00085106  mov 0xd6e60,r6
ram:0008510c  jarl 0x0002ed62,lp
ram:00085110  LAB_ram_00085110: ld.w 0x4[sp],lp
ram:00085114  ld.w 0x0[sp],r29
ram:00085118  add 0x8,sp
ram:0008511a  jmp [lp]
*/
