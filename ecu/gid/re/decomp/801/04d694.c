// FUN_ram_0004d694 @ ram:0004d694  (50 bytes)

int FUN_ram_0004d694(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0xd8) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return 0;
}


/* ---- disassembly ----
ram:0004d694  mov 0x0,r10
ram:0004d696  LAB_ram_0004d696: mov r10,r11
ram:0004d698  mul 0xdc,r11,r0
ram:0004d69c  mov r11,r16
ram:0004d69e  add r6,r16
ram:0004d6a0  ld.bu 0xd8[r16],r15
ram:0004d6a4  cmp r0,r15
ram:0004d6a6  bne 0x0004d6b8
ram:0004d6a8  mov r11,r14
ram:0004d6aa  add r6,r14
ram:0004d6ac  mov 0x1,r13
ram:0004d6ae  st.b r13,0xd8[r14]
ram:0004d6b2  mov r11,r10
ram:0004d6b4  add r6,r10
ram:0004d6b6  br 0x0004d6c4
ram:0004d6b8  LAB_ram_0004d6b8: add 0x1,r10
ram:0004d6ba  zxh r10
ram:0004d6bc  addi -0x50,r10,r0
ram:0004d6c0  bnc 0x0004d696
ram:0004d6c2  mov 0x0,r10
ram:0004d6c4  LAB_ram_0004d6c4: jmp [lp]
*/
