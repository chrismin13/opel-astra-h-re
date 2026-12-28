// FUN_ram_0009ec02 @ ram:0009ec02  (112 bytes)

void FUN_ram_0009ec02(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetDayNightMode()");
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009f160(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009ee94(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009ec02  add -0x10,sp
ram:0009ec04  st.w lp,0xc[sp]
ram:0009ec08  st.w r27,0x8[sp]
ram:0009ec0c  st.w r28,0x4[sp]
ram:0009ec10  st.w r29,0x0[sp]
ram:0009ec14  mov r6,r29
ram:0009ec16  mov r7,r27
ram:0009ec18  mov r8,r28
ram:0009ec1a  zxb r28
ram:0009ec1c  jarl 0x00097636,lp
ram:0009ec20  ld.w 0x5c[r10],r6
ram:0009ec24  jarl 0x0002ec72,lp
ram:0009ec28  mov r10,r6
ram:0009ec2a  mov 0x8,r7
ram:0009ec2c  jarl 0x0002ed06,lp
ram:0009ec30  mov 0xda284,r6
ram:0009ec36  jarl 0x0002ed62,lp
ram:0009ec3a  st.w r27,0x10[r29]
ram:0009ec3e  mov r28,r17
ram:0009ec40  cmp r0,r17
ram:0009ec42  be 0x0009ec5c
ram:0009ec44  mov r29,r6
ram:0009ec46  mov 0x0,r7
ram:0009ec48  jarl 0x0009f160,lp
ram:0009ec4c  ld.bu 0x29[r29],r16
ram:0009ec50  cmp r0,r16
ram:0009ec52  bne 0x0009ec5c
ram:0009ec54  mov r29,r6
ram:0009ec56  mov 0x0,r7
ram:0009ec58  jarl 0x0009ee94,lp
ram:0009ec5c  LAB_ram_0009ec5c: ld.w 0xc[sp],lp
ram:0009ec60  ld.w 0x0[sp],r29
ram:0009ec64  ld.w 0x4[sp],r28
ram:0009ec68  ld.w 0x8[sp],r27
ram:0009ec6c  addi 0x10,sp,sp
ram:0009ec70  jmp [lp]
*/
