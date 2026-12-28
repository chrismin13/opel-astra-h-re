// FUN_ram_0004d426 @ ram:0004d426  (50 bytes)

int FUN_ram_0004d426(int param_1)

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
ram:0004d426  mov 0x0,r10
ram:0004d428  LAB_ram_0004d428: mov r10,r11
ram:0004d42a  mul 0xf8,r11,r0
ram:0004d42e  mov r11,r16
ram:0004d430  add r6,r16
ram:0004d432  ld.bu 0xf4[r16],r15
ram:0004d436  cmp r0,r15
ram:0004d438  bne 0x0004d44a
ram:0004d43a  mov r11,r14
ram:0004d43c  add r6,r14
ram:0004d43e  mov 0x1,r13
ram:0004d440  st.b r13,0xf4[r14]
ram:0004d444  mov r11,r10
ram:0004d446  add r6,r10
ram:0004d448  br 0x0004d456
ram:0004d44a  LAB_ram_0004d44a: add 0x1,r10
ram:0004d44c  zxh r10
ram:0004d44e  addi -0x10,r10,r0
ram:0004d452  bnc 0x0004d428
ram:0004d454  mov 0x0,r10
ram:0004d456  LAB_ram_0004d456: jmp [lp]
*/
