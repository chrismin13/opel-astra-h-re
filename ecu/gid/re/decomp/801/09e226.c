// FUN_ram_0009e226 @ ram:0009e226  (30 bytes)

undefined4 FUN_ram_0009e226(undefined4 param_1,char param_2)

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
ram:0009e226  zxb r7
ram:0009e228  mov r7,r17
ram:0009e22a  cmp r0,r17
ram:0009e22c  bne 0x0009e232
ram:0009e22e  mov 0x1,r11
ram:0009e230  br 0x0009e240
ram:0009e232  LAB_ram_0009e232: mov r7,r16
ram:0009e234  addi -0xfe,r16,r0
ram:0009e238  bne 0x0009e23e
ram:0009e23a  mov 0x1,r11
ram:0009e23c  br 0x0009e240
ram:0009e23e  LAB_ram_0009e23e: mov 0x0,r11
ram:0009e240  LAB_ram_0009e240: mov r11,r10
ram:0009e242  jmp [lp]
*/
