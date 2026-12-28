// Pool_NewText @ ram:0004b074  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewText(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xa0;
    if (*(char *)(iVar1 + param_1 + 0x9c) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x9c) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 100);
  return 0;
}


/* ---- disassembly ----
ram:0004b074  mov 0x0,r10
ram:0004b076  LAB_ram_0004b076: mov r10,r11
ram:0004b078  mul 0xa0,r11,r0
ram:0004b07c  mov r11,r16
ram:0004b07e  add r6,r16
ram:0004b080  ld.bu 0x9c[r16],r15
ram:0004b084  cmp r0,r15
ram:0004b086  bne 0x0004b098
ram:0004b088  mov r11,r14
ram:0004b08a  add r6,r14
ram:0004b08c  mov 0x1,r13
ram:0004b08e  st.b r13,0x9c[r14]
ram:0004b092  mov r11,r10
ram:0004b094  add r6,r10
ram:0004b096  br 0x0004b0a4
ram:0004b098  LAB_ram_0004b098: add 0x1,r10
ram:0004b09a  zxh r10
ram:0004b09c  addi -0x64,r10,r0
ram:0004b0a0  bnc 0x0004b076
ram:0004b0a2  mov 0x0,r10
ram:0004b0a4  LAB_ram_0004b0a4: jmp [lp]
*/
