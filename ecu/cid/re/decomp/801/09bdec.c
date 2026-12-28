// CSetIgnitionPage_OnItemSelected @ ram:0009bdec  (30 bytes)

/* Only back and main page */

undefined4 CSetIgnitionPage_OnItemSelected(undefined4 param_1,char param_2)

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
ram:0009bdec  zxb r7
ram:0009bdee  mov r7,r17
ram:0009bdf0  cmp r0,r17
ram:0009bdf2  bne 0x0009bdf8
ram:0009bdf4  mov 0x1,r11
ram:0009bdf6  br 0x0009be06
ram:0009bdf8  LAB_ram_0009bdf8: mov r7,r16
ram:0009bdfa  addi -0xfe,r16,r0
ram:0009bdfe  bne 0x0009be04
ram:0009be00  mov 0x1,r11
ram:0009be02  br 0x0009be06
ram:0009be04  LAB_ram_0009be04: mov 0x0,r11
ram:0009be06  LAB_ram_0009be06: mov r11,r10
ram:0009be08  jmp [lp]
*/
