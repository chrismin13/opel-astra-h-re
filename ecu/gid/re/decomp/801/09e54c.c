// FUN_ram_0009e54c @ ram:0009e54c  (30 bytes)

undefined4 FUN_ram_0009e54c(undefined4 param_1,char param_2)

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
ram:0009e54c  zxb r7
ram:0009e54e  mov r7,r17
ram:0009e550  cmp r0,r17
ram:0009e552  bne 0x0009e558
ram:0009e554  mov 0x1,r11
ram:0009e556  br 0x0009e566
ram:0009e558  LAB_ram_0009e558: mov r7,r16
ram:0009e55a  addi -0xfe,r16,r0
ram:0009e55e  bne 0x0009e564
ram:0009e560  mov 0x1,r11
ram:0009e562  br 0x0009e566
ram:0009e564  LAB_ram_0009e564: mov 0x0,r11
ram:0009e566  LAB_ram_0009e566: mov r11,r10
ram:0009e568  jmp [lp]
*/
