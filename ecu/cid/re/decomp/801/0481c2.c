// Txt_ShrinkToFit @ ram:000481c2  (144 bytes)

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
ram:000481c2  addi -0x14,sp,sp
ram:000481c6  st.w lp,0x10[sp]
ram:000481ca  mov 0x1,r17
ram:000481cc  st.w r29,0x0[sp]
ram:000481d0  mov r8,r29
ram:000481d2  st.w r26,0xc[sp]
ram:000481d6  st.w r27,0x8[sp]
ram:000481da  st.w r28,0x4[sp]
ram:000481de  st.b r17,0x2[r29]
ram:000481e2  st.b r0,0x0[r29]
ram:000481e6  st.b r0,0x1[r29]
ram:000481ea  mov r7,r27
ram:000481ec  mov r6,r28
ram:000481ee  ld.w 0x4[r28],r26
ram:000481f2  zxh r27
ram:000481f4  mov r27,r6
ram:000481f6  shl 0x1,r6
ram:000481f8  add r26,r6
ram:000481fa  movea 0x6d,r0,r7
ram:000481fe  jarl 0x00047d7c,lp
ram:00048202  mov r28,r6
ram:00048204  mov r10,r7
ram:00048206  add r27,r7
ram:00048208  shl 0x1,r7
ram:0004820a  add r26,r7
ram:0004820c  mov r29,r8
ram:0004820e  mov 0x0,r9
ram:00048210  jarl 0x000480a8,lp
ram:00048214  ld.h 0x14[r28],r14
ram:00048218  ld.h 0x10[r28],r13
ram:0004821c  sub r13,r14
ram:0004821e  cmp r14,r10
ram:00048220  ble 0x00048238
ram:00048222  mov r29,r6
ram:00048224  jarl 0x0004990a,lp
ram:00048228  mov r10,r6
ram:0004822a  mov 0x0,r7
ram:0004822c  jarl 0x00049802,lp
ram:00048230  mov r10,r7
ram:00048232  mov r29,r6
ram:00048234  jarl 0x00049936,lp
ram:00048238  LAB_ram_00048238: ld.w 0xc[sp],r26
ram:0004823c  ld.w 0x8[sp],r27
ram:00048240  ld.w 0x4[sp],r28
ram:00048244  ld.w 0x0[sp],r29
ram:00048248  ld.w 0x10[sp],lp
ram:0004824c  addi 0x14,sp,sp
ram:00048250  jmp [lp]
*/
