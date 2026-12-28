// CSystemSettingsPage_OnItemSelected @ ram:0009ca22  (30 bytes)

/* Only back and main page */

undefined4 CSystemSettingsPage_OnItemSelected(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009ca22  zxb r7
ram:0009ca24  mov r7,r17
ram:0009ca26  cmp r0,r17
ram:0009ca28  bne 0x0009ca2e
ram:0009ca2a  mov 0x1,r11
ram:0009ca2c  br 0x0009ca3c
ram:0009ca2e  LAB_ram_0009ca2e: mov r7,r16
ram:0009ca30  addi -0xfe,r16,r0
ram:0009ca34  bne 0x0009ca3a
ram:0009ca36  mov 0x1,r11
ram:0009ca38  br 0x0009ca3c
ram:0009ca3a  LAB_ram_0009ca3a: mov 0x0,r11
ram:0009ca3c  LAB_ram_0009ca3c: mov r11,r10
ram:0009ca3e  jmp [lp]
*/
