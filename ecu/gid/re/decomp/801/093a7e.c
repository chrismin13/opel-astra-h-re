// FuMain_send_hmi_settings @ ram:00093a7e  (114 bytes)

/* Logs SendHmiSystemSettings */

void FuMain_send_hmi_settings(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if (*(char *)(param_1 + 0x21b4) == '\0') {
    FUN_ram_00093bd4(param_1,param_1 + 0x2398);
  }
  else {
    FUN_ram_00093bd4(param_1,param_1 + 0x21b8);
  }
  return;
}


/* ---- disassembly ----
ram:00093a7e  add -0xc,sp
ram:00093a80  st.w lp,0x8[sp]
ram:00093a84  st.w r28,0x4[sp]
ram:00093a88  st.w r29,0x0[sp]
ram:00093a8c  mov r6,r29
ram:00093a8e  mov r7,r28
ram:00093a90  zxb r28
ram:00093a92  ld.w 0x5c[r29],r6
ram:00093a96  jarl 0x0002e9d0,lp
ram:00093a9a  mov r10,r6
ram:00093a9c  mov 0x8,r7
ram:00093a9e  jarl 0x0002ea64,lp
ram:00093aa2  mov r28,r17
ram:00093aa4  cmp r0,r17
ram:00093aa6  be 0x00093ab0
ram:00093aa8  mov 0xda534,r10
ram:00093aae  br 0x00093ab6
ram:00093ab0  LAB_ram_00093ab0: mov 0xda540,r10
ram:00093ab6  LAB_ram_00093ab6: mov r10,r7
ram:00093ab8  mov 0xda50c,r6
ram:00093abe  jarl 0x0002eac0,lp
ram:00093ac2  ld.bu 0x21b4[r29],r16
ram:00093ac6  cmp r0,r16
ram:00093ac8  be 0x00093ad6
ram:00093aca  mov r29,r6
ram:00093acc  movea 0x21b8,r29,r7
ram:00093ad0  jarl 0x00093bd4,lp
ram:00093ad4  br 0x00093ae0
ram:00093ad6  LAB_ram_00093ad6: mov r29,r6
ram:00093ad8  movea 0x2398,r29,r7
ram:00093adc  jarl 0x00093bd4,lp
ram:00093ae0  LAB_ram_00093ae0: ld.w 0x8[sp],lp
ram:00093ae4  ld.w 0x0[sp],r29
ram:00093ae8  ld.w 0x4[sp],r28
ram:00093aec  add 0xc,sp
ram:00093aee  jmp [lp]
*/
