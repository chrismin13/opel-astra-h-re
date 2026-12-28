// CCcMon_RemoteBattery_Init @ ram:000837a2  (134 bytes)

/* Reads the last state from clock RAM 0x9B */

void CCcMon_RemoteBattery_Init(int param_1)

{
  int iVar1;
  
  CCcMonitor_Clear(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar1 = rtc_was_reset();
  if (iVar1 == 0) {
    iVar1 = rtc_ram_read(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      log_begin(0x10,1);
      log_printf("RTC read m_receivedValue failed");
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 0;
    iVar1 = rtc_ram_write(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      log_begin(0x10,2);
      log_printf("RTC write m_receivedValue failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:000837a2  add -0x8,sp
ram:000837a4  st.w lp,0x4[sp]
ram:000837a8  st.w r29,0x0[sp]
ram:000837ac  mov r6,r29
ram:000837ae  mov r29,r6
ram:000837b0  jarl 0x000831b0,lp
ram:000837b4  st.b r0,0x18[r29]
ram:000837b8  st.b r0,0x9[r29]
ram:000837bc  mov 0x1,r17
ram:000837be  st.b r17,0x18[r29]
ram:000837c2  jarl 0x000a555c,lp
ram:000837c6  cmp r0,r10
ram:000837c8  be 0x000837f6
ram:000837ca  st.b r0,0x20[r29]
ram:000837ce  movea 0x20,r29,r7
ram:000837d2  movea 0x9b,r0,r6
ram:000837d6  mov 0x1,r8
ram:000837d8  jarl 0x000a6244,lp
ram:000837dc  cmp r0,r10
ram:000837de  bne 0x0008381c
ram:000837e0  movea 0x10,r0,r6
ram:000837e4  mov 0x2,r7
ram:000837e6  jarl 0x0002e1d6,lp
ram:000837ea  mov 0xd2814,r6
ram:000837f0  jarl 0x0002e21e,lp
ram:000837f4  br 0x0008381c
ram:000837f6  LAB_ram_000837f6: movea 0x20,r29,r7
ram:000837fa  movea 0x9b,r0,r6
ram:000837fe  mov 0x1,r8
ram:00083800  jarl 0x000a636a,lp
ram:00083804  cmp r0,r10
ram:00083806  bne 0x0008381c
ram:00083808  movea 0x10,r0,r6
ram:0008380c  mov 0x1,r7
ram:0008380e  jarl 0x0002e1d6,lp
ram:00083812  mov 0xd27f4,r6
ram:00083818  jarl 0x0002e21e,lp
ram:0008381c  LAB_ram_0008381c: ld.w 0x4[sp],lp
ram:00083820  ld.w 0x0[sp],r29
ram:00083824  add 0x8,sp
ram:00083826  jmp [lp]
*/
