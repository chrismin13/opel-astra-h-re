// Txt_ShrinkToFit @ ram:000480b8  (144 bytes)

/* ESC[n: one line, no size changes; if the text is wider than the box the next smaller font is used
    */

void Txt_ShrinkToFit(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_3[2] = 1;
  *param_3 = 0;
  param_3[1] = 0;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = Txt_IndexOf((param_2 & 0xffff) * 2 + iVar3,0x6d);
  iVar1 = Txt_Measure(param_1,(iVar1 + (param_2 & 0xffff)) * 2 + iVar3,param_3,0);
  if ((int)*(short *)(param_1 + 0x14) - (int)*(short *)(param_1 + 0x10) < iVar1) {
    uVar2 = Txt_StyleLetter(param_3);
    uVar2 = Txt_NextSmallerLetter(uVar2,0);
    Txt_StyleSetLetter(param_3,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000480b8  addi -0x14,sp,sp
ram:000480bc  st.w lp,0x10[sp]
ram:000480c0  mov 0x1,r17
ram:000480c2  st.w r29,0x0[sp]
ram:000480c6  mov r8,r29
ram:000480c8  st.w r26,0xc[sp]
ram:000480cc  st.w r27,0x8[sp]
ram:000480d0  st.w r28,0x4[sp]
ram:000480d4  st.b r17,0x2[r29]
ram:000480d8  st.b r0,0x0[r29]
ram:000480dc  st.b r0,0x1[r29]
ram:000480e0  mov r7,r27
ram:000480e2  mov r6,r28
ram:000480e4  ld.w 0x4[r28],r26
ram:000480e8  zxh r27
ram:000480ea  mov r27,r6
ram:000480ec  shl 0x1,r6
ram:000480ee  add r26,r6
ram:000480f0  movea 0x6d,r0,r7
ram:000480f4  jarl 0x00047c72,lp
ram:000480f8  mov r28,r6
ram:000480fa  mov r10,r7
ram:000480fc  add r27,r7
ram:000480fe  shl 0x1,r7
ram:00048100  add r26,r7
ram:00048102  mov r29,r8
ram:00048104  mov 0x0,r9
ram:00048106  jarl 0x00047f9e,lp
ram:0004810a  ld.h 0x14[r28],r14
ram:0004810e  ld.h 0x10[r28],r13
ram:00048112  sub r13,r14
ram:00048114  cmp r14,r10
ram:00048116  ble 0x0004812e
ram:00048118  mov r29,r6
ram:0004811a  jarl 0x00049800,lp
ram:0004811e  mov r10,r6
ram:00048120  mov 0x0,r7
ram:00048122  jarl 0x000496f8,lp
ram:00048126  mov r10,r7
ram:00048128  mov r29,r6
ram:0004812a  jarl 0x0004982c,lp
ram:0004812e  LAB_ram_0004812e: ld.w 0xc[sp],r26
ram:00048132  ld.w 0x8[sp],r27
ram:00048136  ld.w 0x4[sp],r28
ram:0004813a  ld.w 0x0[sp],r29
ram:0004813e  ld.w 0x10[sp],lp
ram:00048142  addi 0x14,sp,sp
ram:00048146  jmp [lp]
*/
