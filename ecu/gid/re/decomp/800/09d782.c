// FUN_ram_0009d782 @ ram:0009d782  (30 bytes)

undefined4 FUN_ram_0009d782(undefined4 param_1,char param_2)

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
ram:0009d782  zxb r7
ram:0009d784  mov r7,r17
ram:0009d786  cmp r0,r17
ram:0009d788  bne 0x0009d78e
ram:0009d78a  mov 0x1,r11
ram:0009d78c  br 0x0009d79c
ram:0009d78e  LAB_ram_0009d78e: mov r7,r16
ram:0009d790  addi -0xfe,r16,r0
ram:0009d794  bne 0x0009d79a
ram:0009d796  mov 0x1,r11
ram:0009d798  br 0x0009d79c
ram:0009d79a  LAB_ram_0009d79a: mov 0x0,r11
ram:0009d79c  LAB_ram_0009d79c: mov r11,r10
ram:0009d79e  jmp [lp]
*/
