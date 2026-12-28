// FUN_ram_0004d61c @ ram:0004d61c  (50 bytes)

int FUN_ram_0004d61c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x84;
    if (*(char *)(iVar1 + param_1 + 0x80) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x80) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return 0;
}


/* ---- disassembly ----
ram:0004d61c  mov 0x0,r10
ram:0004d61e  LAB_ram_0004d61e: mov r10,r11
ram:0004d620  mul 0x84,r11,r0
ram:0004d624  mov r11,r16
ram:0004d626  add r6,r16
ram:0004d628  ld.bu 0x80[r16],r15
ram:0004d62c  cmp r0,r15
ram:0004d62e  bne 0x0004d640
ram:0004d630  mov r11,r14
ram:0004d632  add r6,r14
ram:0004d634  mov 0x1,r13
ram:0004d636  st.b r13,0x80[r14]
ram:0004d63a  mov r11,r10
ram:0004d63c  add r6,r10
ram:0004d63e  br 0x0004d64c
ram:0004d640  LAB_ram_0004d640: add 0x1,r10
ram:0004d642  zxh r10
ram:0004d644  addi -0x50,r10,r0
ram:0004d648  bnc 0x0004d61e
ram:0004d64a  mov 0x0,r10
ram:0004d64c  LAB_ram_0004d64c: jmp [lp]
*/
