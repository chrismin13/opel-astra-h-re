// FUN_ram_00077d3a @ ram:00077d3a  (128 bytes)

void FUN_ram_00077d3a(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_a [2];
  
  iVar1 = FUN_ram_00077cda(param_1,param_2);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,8);
    log_printf("OAT: No snooze");
  }
  else {
    auStack_a[0] = 0xf;
    iVar1 = FUN_ram_0003a638(0xd9,auStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("COutsideAirTemperature::SetSnoozeAlarm CS_PostMessage failed");
    }
    else {
      FUN_ram_0002ed1a(0xf,8);
      log_printf("OAT: MSG_CD_SET_SNOOZE_TIMER");
      *(undefined1 *)(param_1 + 0x81) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00077d3a  add -0xc,sp
ram:00077d3c  st.w lp,0x8[sp]
ram:00077d40  st.w r29,0x4[sp]
ram:00077d44  mov r6,r29
ram:00077d46  mov r7,r10
ram:00077d48  zxb r10
ram:00077d4a  mov r29,r6
ram:00077d4c  mov r10,r17
ram:00077d4e  mov r17,r7
ram:00077d50  jarl 0x00077cda,lp
ram:00077d54  cmp r0,r10
ram:00077d56  be 0x00077d9c
ram:00077d58  mov 0xf,r16
ram:00077d5a  st.b r16,0x2[sp]
ram:00077d5e  movea 0x2,sp,r7
ram:00077d62  movea 0xd9,r0,r6
ram:00077d66  mov 0x2,r8
ram:00077d68  jarl 0x0003a638,lp
ram:00077d6c  cmp r0,r10
ram:00077d6e  bne 0x00077d84
ram:00077d70  mov 0xf,r6
ram:00077d72  mov 0x1,r7
ram:00077d74  jarl 0x0002ed1a,lp
ram:00077d78  mov 0xd4838,r6
ram:00077d7e  jarl 0x0002ed62,lp
ram:00077d82  br 0x00077dae
ram:00077d84  LAB_ram_00077d84: mov 0xf,r6
ram:00077d86  mov 0x8,r7
ram:00077d88  jarl 0x0002ed1a,lp
ram:00077d8c  mov 0xd4878,r6
ram:00077d92  jarl 0x0002ed62,lp
ram:00077d96  st.b r0,0x81[r29]
ram:00077d9a  br 0x00077dae
ram:00077d9c  LAB_ram_00077d9c: mov 0xf,r6
ram:00077d9e  mov 0x8,r7
ram:00077da0  jarl 0x0002ed1a,lp
ram:00077da4  mov 0xd4898,r6
ram:00077daa  jarl 0x0002ed62,lp
ram:00077dae  LAB_ram_00077dae: ld.w 0x8[sp],lp
ram:00077db2  ld.w 0x4[sp],r29
ram:00077db6  add 0xc,sp
ram:00077db8  jmp [lp]
*/
