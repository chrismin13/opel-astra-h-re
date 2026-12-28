// CCcMon_RemoteBattery_Init @ ram:00084250  (134 bytes)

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
ram:00084250  add -0x8,sp
ram:00084252  st.w lp,0x4[sp]
ram:00084256  st.w r29,0x0[sp]
ram:0008425a  mov r6,r29
ram:0008425c  mov r29,r6
ram:0008425e  jarl 0x00083c5e,lp
ram:00084262  st.b r0,0x18[r29]
ram:00084266  st.b r0,0x9[r29]
ram:0008426a  mov 0x1,r17
ram:0008426c  st.b r17,0x18[r29]
ram:00084270  jarl 0x000a640e,lp
ram:00084274  cmp r0,r10
ram:00084276  be 0x000842a4
ram:00084278  st.b r0,0x20[r29]
ram:0008427c  movea 0x20,r29,r7
ram:00084280  movea 0x9b,r0,r6
ram:00084284  mov 0x1,r8
ram:00084286  jarl 0x000a70f6,lp
ram:0008428a  cmp r0,r10
ram:0008428c  bne 0x000842ca
ram:0008428e  movea 0x10,r0,r6
ram:00084292  mov 0x2,r7
ram:00084294  jarl 0x0002e1e8,lp
ram:00084298  mov 0xd39a4,r6
ram:0008429e  jarl 0x0002e230,lp
ram:000842a2  br 0x000842ca
ram:000842a4  LAB_ram_000842a4: movea 0x20,r29,r7
ram:000842a8  movea 0x9b,r0,r6
ram:000842ac  mov 0x1,r8
ram:000842ae  jarl 0x000a721c,lp
ram:000842b2  cmp r0,r10
ram:000842b4  bne 0x000842ca
ram:000842b6  movea 0x10,r0,r6
ram:000842ba  mov 0x1,r7
ram:000842bc  jarl 0x0002e1e8,lp
ram:000842c0  mov 0xd3984,r6
ram:000842c6  jarl 0x0002e230,lp
ram:000842ca  LAB_ram_000842ca: ld.w 0x4[sp],lp
ram:000842ce  ld.w 0x0[sp],r29
ram:000842d2  add 0x8,sp
ram:000842d4  jmp [lp]
*/
