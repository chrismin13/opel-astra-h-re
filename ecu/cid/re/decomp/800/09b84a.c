// CAudioSettingsPage_OnItemSelected @ ram:0009b84a  (30 bytes)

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
ram:0009b84a  zxb r7
ram:0009b84c  mov r7,r17
ram:0009b84e  cmp r0,r17
ram:0009b850  bne 0x0009b856
ram:0009b852  mov 0x1,r11
ram:0009b854  br 0x0009b864
ram:0009b856  LAB_ram_0009b856: mov r7,r16
ram:0009b858  addi -0xfe,r16,r0
ram:0009b85c  bne 0x0009b862
ram:0009b85e  mov 0x1,r11
ram:0009b860  br 0x0009b864
ram:0009b862  LAB_ram_0009b862: mov 0x0,r11
ram:0009b864  LAB_ram_0009b864: mov r11,r10
ram:0009b866  jmp [lp]
*/
