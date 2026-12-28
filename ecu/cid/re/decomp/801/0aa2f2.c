// mem_skip @ ram:000aa2f2  (34 bytes)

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
ram:000aa2f2  sxb r7
ram:000aa2f4  mov r6,r10
ram:000aa2f6  br 0x000aa30a
ram:000aa2f8  LAB_ram_000aa2f8: add 0x1,r10
ram:000aa2fa  addi -0x1,r10,r17
ram:000aa2fe  ld.b 0x0[r17],r16
ram:000aa302  mov r7,r15
ram:000aa304  cmp r15,r16
ram:000aa306  bne 0x000aa30e
ram:000aa308  add -0x1,r8
ram:000aa30a  LAB_ram_000aa30a: cmp r0,r8
ram:000aa30c  bne 0x000aa2f8
ram:000aa30e  LAB_ram_000aa30e: mov r8,r11
ram:000aa310  mov r11,r10
ram:000aa312  jmp [lp]
*/
