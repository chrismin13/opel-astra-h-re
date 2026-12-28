// FUN_ram_000781dc @ ram:000781dc  (128 bytes)

void FUN_ram_000781dc(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_a [2];
  
  iVar1 = FUN_ram_0007817c(param_1,param_2);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,8);
    log_printf("OAT: No snooze");
  }
  else {
    auStack_a[0] = 0xf;
    iVar1 = FUN_ram_0003a3a2(0xd9,auStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("COutsideAirTemperature::SetSnoozeAlarm CS_PostMessage failed");
    }
    else {
      FUN_ram_0002ea78(0xf,8);
      log_printf("OAT: MSG_CD_SET_SNOOZE_TIMER");
      *(undefined1 *)(param_1 + 0x81) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000781dc  add -0xc,sp
ram:000781de  st.w lp,0x8[sp]
ram:000781e2  st.w r29,0x4[sp]
ram:000781e6  mov r6,r29
ram:000781e8  mov r7,r10
ram:000781ea  zxb r10
ram:000781ec  mov r29,r6
ram:000781ee  mov r10,r17
ram:000781f0  mov r17,r7
ram:000781f2  jarl 0x0007817c,lp
ram:000781f6  cmp r0,r10
ram:000781f8  be 0x0007823e
ram:000781fa  mov 0xf,r16
ram:000781fc  st.b r16,0x2[sp]
ram:00078200  movea 0x2,sp,r7
ram:00078204  movea 0xd9,r0,r6
ram:00078208  mov 0x2,r8
ram:0007820a  jarl 0x0003a3a2,lp
ram:0007820e  cmp r0,r10
ram:00078210  bne 0x00078226
ram:00078212  mov 0xf,r6
ram:00078214  mov 0x1,r7
ram:00078216  jarl 0x0002ea78,lp
ram:0007821a  mov 0xd5974,r6
ram:00078220  jarl 0x0002eac0,lp
ram:00078224  br 0x00078250
ram:00078226  LAB_ram_00078226: mov 0xf,r6
ram:00078228  mov 0x8,r7
ram:0007822a  jarl 0x0002ea78,lp
ram:0007822e  mov 0xd59b4,r6
ram:00078234  jarl 0x0002eac0,lp
ram:00078238  st.b r0,0x81[r29]
ram:0007823c  br 0x00078250
ram:0007823e  LAB_ram_0007823e: mov 0xf,r6
ram:00078240  mov 0x8,r7
ram:00078242  jarl 0x0002ea78,lp
ram:00078246  mov 0xd59d4,r6
ram:0007824c  jarl 0x0002eac0,lp
ram:00078250  LAB_ram_00078250: ld.w 0x8[sp],lp
ram:00078254  ld.w 0x4[sp],r29
ram:00078258  add 0xc,sp
ram:0007825a  jmp [lp]
*/
