// FUN_ram_0009d45c @ ram:0009d45c  (30 bytes)

undefined4 FUN_ram_0009d45c(undefined4 param_1,char param_2)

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
ram:0009d45c  zxb r7
ram:0009d45e  mov r7,r17
ram:0009d460  cmp r0,r17
ram:0009d462  bne 0x0009d468
ram:0009d464  mov 0x1,r11
ram:0009d466  br 0x0009d476
ram:0009d468  LAB_ram_0009d468: mov r7,r16
ram:0009d46a  addi -0xfe,r16,r0
ram:0009d46e  bne 0x0009d474
ram:0009d470  mov 0x1,r11
ram:0009d472  br 0x0009d476
ram:0009d474  LAB_ram_0009d474: mov 0x0,r11
ram:0009d476  LAB_ram_0009d476: mov r11,r10
ram:0009d478  jmp [lp]
*/
