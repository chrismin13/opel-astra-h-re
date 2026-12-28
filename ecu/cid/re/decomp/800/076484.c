// COutsideAirTemperature_SetSnoozeAlarm @ ram:00076484  (128 bytes)

/* Asks the clock for a 15-minute wake-up while parked */

void COutsideAirTemperature_SetSnoozeAlarm(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_a [2];
  
  iVar1 = OAT_IsPassiveCalcAllowed(param_1,param_2);
  if (iVar1 == 0) {
    log_begin(0xf,8);
    log_printf("OAT: No snooze");
  }
  else {
    auStack_a[0] = 0xf;
    iVar1 = cs_post_message(0xd9,auStack_a,2);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("COutsideAirTemperature::SetSnoozeAlarm CS_PostMessage failed");
    }
    else {
      log_begin(0xf,8);
      log_printf("OAT: MSG_CD_SET_SNOOZE_TIMER");
      *(undefined1 *)(param_1 + 0x81) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00076484  add -0xc,sp
ram:00076486  st.w lp,0x8[sp]
ram:0007648a  st.w r29,0x4[sp]
ram:0007648e  mov r6,r29
ram:00076490  mov r7,r10
ram:00076492  zxb r10
ram:00076494  mov r29,r6
ram:00076496  mov r10,r17
ram:00076498  mov r17,r7
ram:0007649a  jarl 0x00076424,lp
ram:0007649e  cmp r0,r10
ram:000764a0  be 0x000764e6
ram:000764a2  mov 0xf,r16
ram:000764a4  st.b r16,0x2[sp]
ram:000764a8  movea 0x2,sp,r7
ram:000764ac  movea 0xd9,r0,r6
ram:000764b0  mov 0x2,r8
ram:000764b2  jarl 0x00039be2,lp
ram:000764b6  cmp r0,r10
ram:000764b8  bne 0x000764ce
ram:000764ba  mov 0xf,r6
ram:000764bc  mov 0x1,r7
ram:000764be  jarl 0x0002e1d6,lp
ram:000764c2  mov 0xd01e4,r6
ram:000764c8  jarl 0x0002e21e,lp
ram:000764cc  br 0x000764f8
ram:000764ce  LAB_ram_000764ce: mov 0xf,r6
ram:000764d0  mov 0x8,r7
ram:000764d2  jarl 0x0002e1d6,lp
ram:000764d6  mov 0xd0224,r6
ram:000764dc  jarl 0x0002e21e,lp
ram:000764e0  st.b r0,0x81[r29]
ram:000764e4  br 0x000764f8
ram:000764e6  LAB_ram_000764e6: mov 0xf,r6
ram:000764e8  mov 0x8,r7
ram:000764ea  jarl 0x0002e1d6,lp
ram:000764ee  mov 0xd0244,r6
ram:000764f4  jarl 0x0002e21e,lp
ram:000764f8  LAB_ram_000764f8: ld.w 0x8[sp],lp
ram:000764fc  ld.w 0x4[sp],r29
ram:00076500  add 0xc,sp
ram:00076502  jmp [lp]
*/
