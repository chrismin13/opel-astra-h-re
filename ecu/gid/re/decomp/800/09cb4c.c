// FUN_ram_0009cb4c @ ram:0009cb4c  (30 bytes)

undefined4 FUN_ram_0009cb4c(undefined4 param_1,char param_2)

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
ram:0009cb4c  zxb r7
ram:0009cb4e  mov r7,r17
ram:0009cb50  cmp r0,r17
ram:0009cb52  bne 0x0009cb58
ram:0009cb54  mov 0x1,r11
ram:0009cb56  br 0x0009cb66
ram:0009cb58  LAB_ram_0009cb58: mov r7,r16
ram:0009cb5a  addi -0xfe,r16,r0
ram:0009cb5e  bne 0x0009cb64
ram:0009cb60  mov 0x1,r11
ram:0009cb62  br 0x0009cb66
ram:0009cb64  LAB_ram_0009cb64: mov 0x0,r11
ram:0009cb66  LAB_ram_0009cb66: mov r11,r10
ram:0009cb68  jmp [lp]
*/
