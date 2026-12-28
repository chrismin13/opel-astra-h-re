// mem_skip @ ram:000a9440  (34 bytes)

/* Skips equal bytes */

int mem_skip(char *param_1,char param_2,int param_3)

{
  while ((param_3 != 0 && (*param_1 == param_2))) {
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000a9440  sxb r7
ram:000a9442  mov r6,r10
ram:000a9444  br 0x000a9458
ram:000a9446  LAB_ram_000a9446: add 0x1,r10
ram:000a9448  addi -0x1,r10,r17
ram:000a944c  ld.b 0x0[r17],r16
ram:000a9450  mov r7,r15
ram:000a9452  cmp r15,r16
ram:000a9454  bne 0x000a945c
ram:000a9456  add -0x1,r8
ram:000a9458  LAB_ram_000a9458: cmp r0,r8
ram:000a945a  bne 0x000a9446
ram:000a945c  LAB_ram_000a945c: mov r8,r11
ram:000a945e  mov r11,r10
ram:000a9460  jmp [lp]
*/
