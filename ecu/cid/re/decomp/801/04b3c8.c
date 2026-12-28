// Pool_RepaintTexts @ ram:0004b3c8  (128 bytes)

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
ram:0004b3c8  addi -0x14,sp,sp
ram:0004b3cc  st.w lp,0x10[sp]
ram:0004b3d0  st.w r26,0xc[sp]
ram:0004b3d4  st.w r27,0x8[sp]
ram:0004b3d8  st.w r28,0x4[sp]
ram:0004b3dc  st.w r29,0x0[sp]
ram:0004b3e0  mov r6,r26
ram:0004b3e2  mov r7,r28
ram:0004b3e4  zxb r28
ram:0004b3e6  mov r8,r27
ram:0004b3e8  zxb r27
ram:0004b3ea  mov 0x0,r29
ram:0004b3ec  LAB_ram_0004b3ec: mov r29,r6
ram:0004b3ee  mul 0xa0,r6,r0
ram:0004b3f2  movhi 0x1,r26,r15
ram:0004b3f6  movea -0x3a58,r15,r15
ram:0004b3fa  mov r6,r16
ram:0004b3fc  add r15,r16
ram:0004b3fe  ld.bu 0x9c[r16],r14
ram:0004b402  cmp r0,r14
ram:0004b404  be 0x0004b424
ram:0004b406  movhi 0x1,r26,r13
ram:0004b40a  movea -0x3a58,r13,r13
ram:0004b40e  add r13,r6
ram:0004b410  ld.bu 0x99[r6],r11
ram:0004b414  cmp r11,r28
ram:0004b416  bne 0x0004b424
ram:0004b418  ld.bu 0x98[r6],r17
ram:0004b41c  cmp r17,r27
ram:0004b41e  bne 0x0004b424
ram:0004b420  jarl 0x00066f8a,lp
ram:0004b424  LAB_ram_0004b424: add 0x1,r29
ram:0004b426  zxh r29
ram:0004b428  addi -0x64,r29,r0
ram:0004b42c  bnc 0x0004b3ec
ram:0004b42e  ld.w 0xc[sp],r26
ram:0004b432  ld.w 0x8[sp],r27
ram:0004b436  ld.w 0x4[sp],r28
ram:0004b43a  ld.w 0x0[sp],r29
ram:0004b43e  ld.w 0x10[sp],lp
ram:0004b442  addi 0x14,sp,sp
ram:0004b446  jmp [lp]
*/
