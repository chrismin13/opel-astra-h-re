// ucs2_length @ ram:00038486  (32 bytes)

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
ram:00038486  mov 0x0,r10
ram:00038488  br 0x0003848e
ram:0003848a  LAB_ram_0003848a: add 0x1,r10
ram:0003848c  zxb r10
ram:0003848e  LAB_ram_0003848e: add 0x2,r6
ram:00038490  addi -0x2,r6,r17
ram:00038494  ld.hu 0x0[r17],r16
ram:00038498  cmp r0,r16
ram:0003849a  bne 0x0003848a
ram:0003849c  mov r10,r15
ram:0003849e  mov r15,r11
ram:000384a0  zxb r11
ram:000384a2  mov r11,r10
ram:000384a4  jmp [lp]
*/
