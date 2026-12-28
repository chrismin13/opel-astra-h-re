// CAudioSettingsPage_OnItemSelected @ ram:0009c6fc  (30 bytes)

/* Only back and main page */

undefined4 CAudioSettingsPage_OnItemSelected(undefined4 param_1,char param_2)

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
ram:0009c6fc  zxb r7
ram:0009c6fe  mov r7,r17
ram:0009c700  cmp r0,r17
ram:0009c702  bne 0x0009c708
ram:0009c704  mov 0x1,r11
ram:0009c706  br 0x0009c716
ram:0009c708  LAB_ram_0009c708: mov r7,r16
ram:0009c70a  addi -0xfe,r16,r0
ram:0009c70e  bne 0x0009c714
ram:0009c710  mov 0x1,r11
ram:0009c712  br 0x0009c716
ram:0009c714  LAB_ram_0009c714: mov 0x0,r11
ram:0009c716  LAB_ram_0009c716: mov r11,r10
ram:0009c718  jmp [lp]
*/
