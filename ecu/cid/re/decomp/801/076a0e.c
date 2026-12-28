// COutsideAirTemperature_SetSnoozeAlarm @ ram:00076a0e  (128 bytes)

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
ram:00076a0e  add -0xc,sp
ram:00076a10  st.w lp,0x8[sp]
ram:00076a14  st.w r29,0x4[sp]
ram:00076a18  mov r6,r29
ram:00076a1a  mov r7,r10
ram:00076a1c  zxb r10
ram:00076a1e  mov r29,r6
ram:00076a20  mov r10,r17
ram:00076a22  mov r17,r7
ram:00076a24  jarl 0x000769ae,lp
ram:00076a28  cmp r0,r10
ram:00076a2a  be 0x00076a70
ram:00076a2c  mov 0xf,r16
ram:00076a2e  st.b r16,0x2[sp]
ram:00076a32  movea 0x2,sp,r7
ram:00076a36  movea 0xd9,r0,r6
ram:00076a3a  mov 0x2,r8
ram:00076a3c  jarl 0x00039c00,lp
ram:00076a40  cmp r0,r10
ram:00076a42  bne 0x00076a58
ram:00076a44  mov 0xf,r6
ram:00076a46  mov 0x1,r7
ram:00076a48  jarl 0x0002e1e8,lp
ram:00076a4c  mov 0xd1238,r6
ram:00076a52  jarl 0x0002e230,lp
ram:00076a56  br 0x00076a82
ram:00076a58  LAB_ram_00076a58: mov 0xf,r6
ram:00076a5a  mov 0x8,r7
ram:00076a5c  jarl 0x0002e1e8,lp
ram:00076a60  mov 0xd1278,r6
ram:00076a66  jarl 0x0002e230,lp
ram:00076a6a  st.b r0,0x81[r29]
ram:00076a6e  br 0x00076a82
ram:00076a70  LAB_ram_00076a70: mov 0xf,r6
ram:00076a72  mov 0x8,r7
ram:00076a74  jarl 0x0002e1e8,lp
ram:00076a78  mov 0xd1298,r6
ram:00076a7e  jarl 0x0002e230,lp
ram:00076a82  LAB_ram_00076a82: ld.w 0x8[sp],lp
ram:00076a86  ld.w 0x4[sp],r29
ram:00076a8a  add 0xc,sp
ram:00076a8c  jmp [lp]
*/
