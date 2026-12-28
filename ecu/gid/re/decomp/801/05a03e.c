// FUN_ram_0005a03e @ ram:0005a03e  (98 bytes)

void FUN_ram_0005a03e(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 1; (int)uVar2 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar2 = uVar2 + 1) {
    iVar1 = FUN_ram_0004e584(param_1,uVar2 & 0xff);
    *(undefined1 *)(iVar1 + 0x74) = 0;
    if (*(char *)(iVar1 + 0x69) == '\0') {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a03e  add -0xc,sp
ram:0005a040  st.w lp,0x8[sp]
ram:0005a044  st.w r28,0x4[sp]
ram:0005a048  st.w r29,0x0[sp]
ram:0005a04c  mov r6,r28
ram:0005a04e  mov 0x1,r29
ram:0005a050  br 0x0005a084
ram:0005a052  LAB_ram_0005a052: mov r28,r6
ram:0005a054  mov r29,r7
ram:0005a056  zxb r7
ram:0005a058  jarl 0x0004e584,lp
ram:0005a05c  mov r10,r11
ram:0005a05e  ld.bu 0x69[r11],r15
ram:0005a062  st.b r0,0x74[r11]
ram:0005a066  cmp r0,r15
ram:0005a068  bne 0x0005a082
ram:0005a06a  ld.w 0x2c[r11],r10
ram:0005a06e  ld.h 0x10[r10],r13
ram:0005a072  ld.w 0x14[r10],r12
ram:0005a076  mov 0x5a082,lp
ram:0005a07c  mov r13,r6
ram:0005a07e  add r11,r6
ram:0005a080  jmp [r12]
ram:0005a082  LAB_ram_0005a082: add 0x1,r29
ram:0005a084  LAB_ram_0005a084: ld.bu 0x17d[r28],r11
ram:0005a088  addi -0x1,r11,r10
ram:0005a08c  cmp r10,r29
ram:0005a08e  blt 0x0005a052
ram:0005a090  ld.w 0x4[sp],r28
ram:0005a094  ld.w 0x0[sp],r29
ram:0005a098  ld.w 0x8[sp],lp
ram:0005a09c  add 0xc,sp
ram:0005a09e  jmp [lp]
*/
