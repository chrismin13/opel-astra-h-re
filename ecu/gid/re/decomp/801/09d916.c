// FUN_ram_0009d916 @ ram:0009d916  (30 bytes)

undefined4 FUN_ram_0009d916(undefined4 param_1,char param_2)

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
ram:0009d916  zxb r7
ram:0009d918  mov r7,r17
ram:0009d91a  cmp r0,r17
ram:0009d91c  bne 0x0009d922
ram:0009d91e  mov 0x1,r11
ram:0009d920  br 0x0009d930
ram:0009d922  LAB_ram_0009d922: mov r7,r16
ram:0009d924  addi -0xfe,r16,r0
ram:0009d928  bne 0x0009d92e
ram:0009d92a  mov 0x1,r11
ram:0009d92c  br 0x0009d930
ram:0009d92e  LAB_ram_0009d92e: mov 0x0,r11
ram:0009d930  LAB_ram_0009d930: mov r11,r10
ram:0009d932  jmp [lp]
*/
