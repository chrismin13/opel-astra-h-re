// Txt_ParseFontSize @ ram:00048148  (244 bytes)

/* "S_" plus one or two size letters, or "DEF" */

int Txt_ParseFontSize(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (param_2 & 0xffff) * 2;
  iVar5 = 0;
  if ((*(short *)(iVar2 + *(int *)(param_1 + 4)) == 0x53) &&
     (iVar4 = *(int *)(param_1 + 4) + iVar2, *(short *)(iVar4 + 2) == 0x5f)) {
    sVar1 = *(short *)(iVar4 + 4);
    iVar5 = 2;
    if (sVar1 != 0) {
      iVar2 = Txt_IsSizeLetter(sVar1);
      if (iVar2 != 0) {
        Txt_StyleSetLetter(param_1 + 0x34,sVar1);
        iVar5 = 3;
      }
      sVar1 = *(short *)((iVar5 + (param_2 & 0xffff)) * 2 + *(int *)(param_1 + 4));
      if (((sVar1 != 0) && (sVar1 != 0x6d)) && (iVar2 = Txt_IsSizeLetter(sVar1), iVar2 != 0)) {
        Txt_StyleSetLetter(param_1 + 0x34,sVar1);
        iVar5 = iVar5 + 1;
      }
    }
  }
  else if ((*(short *)(iVar2 + *(int *)(param_1 + 4)) == 0x44) &&
          ((iVar2 = *(int *)(param_1 + 4) + iVar2, *(short *)(iVar2 + 2) == 0x45 &&
           (*(short *)(iVar2 + 4) == 0x46)))) {
    iVar5 = 3;
    uVar3 = Txt_StyleLetter(param_1 + 0x50);
    Txt_StyleSetLetter(param_1 + 0x34,uVar3);
  }
  return iVar5;
}


/* ---- disassembly ----
ram:00048148  addi -0x14,sp,sp
ram:0004814c  st.w lp,0x10[sp]
ram:00048150  st.w r27,0x8[sp]
ram:00048154  mov r7,r27
ram:00048156  zxh r27
ram:00048158  st.w r26,0xc[sp]
ram:0004815c  st.w r29,0x0[sp]
ram:00048160  st.w r28,0x4[sp]
ram:00048164  mov r6,r28
ram:00048166  ld.w 0x4[r28],r11
ram:0004816a  mov r27,r10
ram:0004816c  shl 0x1,r10
ram:0004816e  mov r10,r15
ram:00048170  add r11,r15
ram:00048172  ld.hu 0x0[r15],r14
ram:00048176  mov 0x0,r29
ram:00048178  addi -0x53,r14,r0
ram:0004817c  bne 0x000481e2
ram:0004817e  add r10,r11
ram:00048180  ld.hu 0x2[r11],r13
ram:00048184  addi -0x5f,r13,r0
ram:00048188  bne 0x000481e2
ram:0004818a  ld.hu 0x4[r11],r26
ram:0004818e  mov 0x2,r29
ram:00048190  cmp r0,r26
ram:00048192  be 0x0004821e
ram:00048194  mov r26,r6
ram:00048196  jarl 0x0004975c,lp
ram:0004819a  cmp r0,r10
ram:0004819c  be 0x000481ac
ram:0004819e  movea 0x34,r28,r6
ram:000481a2  mov r26,r7
ram:000481a4  jarl 0x0004982c,lp
ram:000481a8  add 0x1,r29
ram:000481aa  zxh r29
ram:000481ac  LAB_ram_000481ac: ld.w 0x4[r28],r11
ram:000481b0  mov r29,r16
ram:000481b2  add r27,r16
ram:000481b4  shl 0x1,r16
ram:000481b6  add r11,r16
ram:000481b8  ld.hu 0x0[r16],r11
ram:000481bc  cmp r0,r11
ram:000481be  be 0x0004821e
ram:000481c0  addi -0x6d,r11,r0
ram:000481c4  be 0x0004821e
ram:000481c6  mov r11,r27
ram:000481c8  mov r27,r6
ram:000481ca  jarl 0x0004975c,lp
ram:000481ce  cmp r0,r10
ram:000481d0  be 0x0004821e
ram:000481d2  movea 0x34,r28,r6
ram:000481d6  mov r27,r7
ram:000481d8  jarl 0x0004982c,lp
ram:000481dc  add 0x1,r29
ram:000481de  zxh r29
ram:000481e0  br 0x0004821e
ram:000481e2  LAB_ram_000481e2: ld.w 0x4[r28],r11
ram:000481e6  mov r10,r14
ram:000481e8  add r11,r14
ram:000481ea  ld.hu 0x0[r14],r13
ram:000481ee  addi -0x44,r13,r0
ram:000481f2  bne 0x0004821e
ram:000481f4  add r10,r11
ram:000481f6  ld.hu 0x2[r11],r12
ram:000481fa  addi -0x45,r12,r0
ram:000481fe  bne 0x0004821e
ram:00048200  ld.hu 0x4[r11],r11
ram:00048204  addi -0x46,r11,r0
ram:00048208  bne 0x0004821e
ram:0004820a  mov 0x3,r29
ram:0004820c  movea 0x50,r28,r6
ram:00048210  jarl 0x00049800,lp
ram:00048214  mov r10,r7
ram:00048216  movea 0x34,r28,r6
ram:0004821a  jarl 0x0004982c,lp
ram:0004821e  LAB_ram_0004821e: ld.w 0x4[sp],r28
ram:00048222  ld.w 0x10[sp],lp
ram:00048226  mov r29,r10
ram:00048228  ld.w 0x0[sp],r29
ram:0004822c  ld.w 0x8[sp],r27
ram:00048230  ld.w 0xc[sp],r26
ram:00048234  zxh r10
ram:00048236  addi 0x14,sp,sp
ram:0004823a  jmp [lp]
*/
