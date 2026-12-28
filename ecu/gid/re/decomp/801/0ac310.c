// FUN_ram_000ac310 @ ram:000ac310  (34 bytes)

int FUN_ram_000ac310(char *param_1,char param_2,int param_3)

{
  while ((param_3 != 0 && (*param_1 == param_2))) {
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000ac310  sxb r7
ram:000ac312  mov r6,r10
ram:000ac314  br 0x000ac328
ram:000ac316  LAB_ram_000ac316: add 0x1,r10
ram:000ac318  addi -0x1,r10,r17
ram:000ac31c  ld.b 0x0[r17],r16
ram:000ac320  mov r7,r15
ram:000ac322  cmp r15,r16
ram:000ac324  bne 0x000ac32c
ram:000ac326  add -0x1,r8
ram:000ac328  LAB_ram_000ac328: cmp r0,r8
ram:000ac32a  bne 0x000ac316
ram:000ac32c  LAB_ram_000ac32c: mov r8,r11
ram:000ac32e  mov r11,r10
ram:000ac330  jmp [lp]
*/
