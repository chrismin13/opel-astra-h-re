// CSetIgnitionPage_OnItemSelected @ ram:0009af3a  (30 bytes)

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
ram:0009af3a  zxb r7
ram:0009af3c  mov r7,r17
ram:0009af3e  cmp r0,r17
ram:0009af40  bne 0x0009af46
ram:0009af42  mov 0x1,r11
ram:0009af44  br 0x0009af54
ram:0009af46  LAB_ram_0009af46: mov r7,r16
ram:0009af48  addi -0xfe,r16,r0
ram:0009af4c  bne 0x0009af52
ram:0009af4e  mov 0x1,r11
ram:0009af50  br 0x0009af54
ram:0009af52  LAB_ram_0009af52: mov 0x0,r11
ram:0009af54  LAB_ram_0009af54: mov r11,r10
ram:0009af56  jmp [lp]
*/
