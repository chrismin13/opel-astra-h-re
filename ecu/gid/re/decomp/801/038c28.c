// FUN_ram_00038c28 @ ram:00038c28  (32 bytes)

char FUN_ram_00038c28(short *param_1)

{
  char cVar1;
  
  cVar1 = '\0';
  while (*param_1 != 0) {
    cVar1 = cVar1 + '\x01';
    param_1 = param_1 + 1;
  }
  return cVar1;
}


/* ---- disassembly ----
ram:00038c28  mov 0x0,r10
ram:00038c2a  br 0x00038c30
ram:00038c2c  LAB_ram_00038c2c: add 0x1,r10
ram:00038c2e  zxb r10
ram:00038c30  LAB_ram_00038c30: add 0x2,r6
ram:00038c32  addi -0x2,r6,r17
ram:00038c36  ld.hu 0x0[r17],r16
ram:00038c3a  cmp r0,r16
ram:00038c3c  bne 0x00038c2c
ram:00038c3e  mov r10,r15
ram:00038c40  mov r15,r11
ram:00038c42  zxb r11
ram:00038c44  mov r11,r10
ram:00038c46  jmp [lp]
*/
