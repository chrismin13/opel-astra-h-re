// Pool_RepaintTexts @ ram:0004b2be  (128 bytes)

/* repaints every text control that shows a given unit/text type */

void Pool_RepaintTexts(int param_1,char param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (((*(char *)(uVar2 * 0xa0 + param_1 + 0xc644) != '\0') &&
        (iVar1 = uVar2 * 0xa0 + param_1 + 0xc5a8, param_2 == *(char *)(iVar1 + 0x99))) &&
       (param_3 == *(char *)(iVar1 + 0x98))) {
      CWnd_Invalidate();
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 100);
  return;
}


/* ---- disassembly ----
ram:0004b2be  addi -0x14,sp,sp
ram:0004b2c2  st.w lp,0x10[sp]
ram:0004b2c6  st.w r26,0xc[sp]
ram:0004b2ca  st.w r27,0x8[sp]
ram:0004b2ce  st.w r28,0x4[sp]
ram:0004b2d2  st.w r29,0x0[sp]
ram:0004b2d6  mov r6,r26
ram:0004b2d8  mov r7,r28
ram:0004b2da  zxb r28
ram:0004b2dc  mov r8,r27
ram:0004b2de  zxb r27
ram:0004b2e0  mov 0x0,r29
ram:0004b2e2  LAB_ram_0004b2e2: mov r29,r6
ram:0004b2e4  mul 0xa0,r6,r0
ram:0004b2e8  movhi 0x1,r26,r15
ram:0004b2ec  movea -0x3a58,r15,r15
ram:0004b2f0  mov r6,r16
ram:0004b2f2  add r15,r16
ram:0004b2f4  ld.bu 0x9c[r16],r14
ram:0004b2f8  cmp r0,r14
ram:0004b2fa  be 0x0004b31a
ram:0004b2fc  movhi 0x1,r26,r13
ram:0004b300  movea -0x3a58,r13,r13
ram:0004b304  add r13,r6
ram:0004b306  ld.bu 0x99[r6],r11
ram:0004b30a  cmp r11,r28
ram:0004b30c  bne 0x0004b31a
ram:0004b30e  ld.bu 0x98[r6],r17
ram:0004b312  cmp r17,r27
ram:0004b314  bne 0x0004b31a
ram:0004b316  jarl 0x00066e68,lp
ram:0004b31a  LAB_ram_0004b31a: add 0x1,r29
ram:0004b31c  zxh r29
ram:0004b31e  addi -0x64,r29,r0
ram:0004b322  bnc 0x0004b2e2
ram:0004b324  ld.w 0xc[sp],r26
ram:0004b328  ld.w 0x8[sp],r27
ram:0004b32c  ld.w 0x4[sp],r28
ram:0004b330  ld.w 0x0[sp],r29
ram:0004b334  ld.w 0x10[sp],lp
ram:0004b338  addi 0x14,sp,sp
ram:0004b33c  jmp [lp]
*/
