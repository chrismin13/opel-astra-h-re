// FUN_ram_00038eca @ ram:00038eca  (32 bytes)

char FUN_ram_00038eca(short *param_1)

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
ram:00038eca  mov 0x0,r10
ram:00038ecc  br 0x00038ed2
ram:00038ece  LAB_ram_00038ece: add 0x1,r10
ram:00038ed0  zxb r10
ram:00038ed2  LAB_ram_00038ed2: add 0x2,r6
ram:00038ed4  addi -0x2,r6,r17
ram:00038ed8  ld.hu 0x0[r17],r16
ram:00038edc  cmp r0,r16
ram:00038ede  bne 0x00038ece
ram:00038ee0  mov r10,r15
ram:00038ee2  mov r15,r11
ram:00038ee4  zxb r11
ram:00038ee6  mov r11,r10
ram:00038ee8  jmp [lp]
*/
