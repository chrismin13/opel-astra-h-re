// CSystemSettingsPage_OnItemSelected @ ram:0009bb70  (30 bytes)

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
ram:0009bb70  zxb r7
ram:0009bb72  mov r7,r17
ram:0009bb74  cmp r0,r17
ram:0009bb76  bne 0x0009bb7c
ram:0009bb78  mov 0x1,r11
ram:0009bb7a  br 0x0009bb8a
ram:0009bb7c  LAB_ram_0009bb7c: mov r7,r16
ram:0009bb7e  addi -0xfe,r16,r0
ram:0009bb82  bne 0x0009bb88
ram:0009bb84  mov 0x1,r11
ram:0009bb86  br 0x0009bb8a
ram:0009bb88  LAB_ram_0009bb88: mov 0x0,r11
ram:0009bb8a  LAB_ram_0009bb8a: mov r11,r10
ram:0009bb8c  jmp [lp]
*/
