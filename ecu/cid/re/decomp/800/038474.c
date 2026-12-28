// ucs2_length @ ram:00038474  (32 bytes)

/* Length of a 16-bit text */

char ucs2_length(short *param_1)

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
ram:00038474  mov 0x0,r10
ram:00038476  br 0x0003847c
ram:00038478  LAB_ram_00038478: add 0x1,r10
ram:0003847a  zxb r10
ram:0003847c  LAB_ram_0003847c: add 0x2,r6
ram:0003847e  addi -0x2,r6,r17
ram:00038482  ld.hu 0x0[r17],r16
ram:00038486  cmp r0,r16
ram:00038488  bne 0x00038478
ram:0003848a  mov r10,r15
ram:0003848c  mov r15,r11
ram:0003848e  zxb r11
ram:00038490  mov r11,r10
ram:00038492  jmp [lp]
*/
