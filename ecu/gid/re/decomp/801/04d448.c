// FUN_ram_0004d448 @ ram:0004d448  (50 bytes)

int FUN_ram_0004d448(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xf8;
    if (*(char *)(iVar1 + param_1 + 0xf4) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xf4) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x10);
  return 0;
}


/* ---- disassembly ----
ram:0004d448  mov 0x0,r10
ram:0004d44a  LAB_ram_0004d44a: mov r10,r11
ram:0004d44c  mul 0xf8,r11,r0
ram:0004d450  mov r11,r16
ram:0004d452  add r6,r16
ram:0004d454  ld.bu 0xf4[r16],r15
ram:0004d458  cmp r0,r15
ram:0004d45a  bne 0x0004d46c
ram:0004d45c  mov r11,r14
ram:0004d45e  add r6,r14
ram:0004d460  mov 0x1,r13
ram:0004d462  st.b r13,0xf4[r14]
ram:0004d466  mov r11,r10
ram:0004d468  add r6,r10
ram:0004d46a  br 0x0004d478
ram:0004d46c  LAB_ram_0004d46c: add 0x1,r10
ram:0004d46e  zxh r10
ram:0004d470  addi -0x10,r10,r0
ram:0004d474  bnc 0x0004d44a
ram:0004d476  mov 0x0,r10
ram:0004d478  LAB_ram_0004d478: jmp [lp]
*/
