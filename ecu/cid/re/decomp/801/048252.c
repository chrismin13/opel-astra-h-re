// Txt_ParseFontSize @ ram:00048252  (244 bytes)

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
ram:00048252  addi -0x14,sp,sp
ram:00048256  st.w lp,0x10[sp]
ram:0004825a  st.w r27,0x8[sp]
ram:0004825e  mov r7,r27
ram:00048260  zxh r27
ram:00048262  st.w r26,0xc[sp]
ram:00048266  st.w r29,0x0[sp]
ram:0004826a  st.w r28,0x4[sp]
ram:0004826e  mov r6,r28
ram:00048270  ld.w 0x4[r28],r11
ram:00048274  mov r27,r10
ram:00048276  shl 0x1,r10
ram:00048278  mov r10,r15
ram:0004827a  add r11,r15
ram:0004827c  ld.hu 0x0[r15],r14
ram:00048280  mov 0x0,r29
ram:00048282  addi -0x53,r14,r0
ram:00048286  bne 0x000482ec
ram:00048288  add r10,r11
ram:0004828a  ld.hu 0x2[r11],r13
ram:0004828e  addi -0x5f,r13,r0
ram:00048292  bne 0x000482ec
ram:00048294  ld.hu 0x4[r11],r26
ram:00048298  mov 0x2,r29
ram:0004829a  cmp r0,r26
ram:0004829c  be 0x00048328
ram:0004829e  mov r26,r6
ram:000482a0  jarl 0x00049866,lp
ram:000482a4  cmp r0,r10
ram:000482a6  be 0x000482b6
ram:000482a8  movea 0x34,r28,r6
ram:000482ac  mov r26,r7
ram:000482ae  jarl 0x00049936,lp
ram:000482b2  add 0x1,r29
ram:000482b4  zxh r29
ram:000482b6  LAB_ram_000482b6: ld.w 0x4[r28],r11
ram:000482ba  mov r29,r16
ram:000482bc  add r27,r16
ram:000482be  shl 0x1,r16
ram:000482c0  add r11,r16
ram:000482c2  ld.hu 0x0[r16],r11
ram:000482c6  cmp r0,r11
ram:000482c8  be 0x00048328
ram:000482ca  addi -0x6d,r11,r0
ram:000482ce  be 0x00048328
ram:000482d0  mov r11,r27
ram:000482d2  mov r27,r6
ram:000482d4  jarl 0x00049866,lp
ram:000482d8  cmp r0,r10
ram:000482da  be 0x00048328
ram:000482dc  movea 0x34,r28,r6
ram:000482e0  mov r27,r7
ram:000482e2  jarl 0x00049936,lp
ram:000482e6  add 0x1,r29
ram:000482e8  zxh r29
ram:000482ea  br 0x00048328
ram:000482ec  LAB_ram_000482ec: ld.w 0x4[r28],r11
ram:000482f0  mov r10,r14
ram:000482f2  add r11,r14
ram:000482f4  ld.hu 0x0[r14],r13
ram:000482f8  addi -0x44,r13,r0
ram:000482fc  bne 0x00048328
ram:000482fe  add r10,r11
ram:00048300  ld.hu 0x2[r11],r12
ram:00048304  addi -0x45,r12,r0
ram:00048308  bne 0x00048328
ram:0004830a  ld.hu 0x4[r11],r11
ram:0004830e  addi -0x46,r11,r0
ram:00048312  bne 0x00048328
ram:00048314  mov 0x3,r29
ram:00048316  movea 0x50,r28,r6
ram:0004831a  jarl 0x0004990a,lp
ram:0004831e  mov r10,r7
ram:00048320  movea 0x34,r28,r6
ram:00048324  jarl 0x00049936,lp
ram:00048328  LAB_ram_00048328: ld.w 0x4[sp],r28
ram:0004832c  ld.w 0x10[sp],lp
ram:00048330  mov r29,r10
ram:00048332  ld.w 0x0[sp],r29
ram:00048336  ld.w 0x8[sp],r27
ram:0004833a  ld.w 0xc[sp],r26
ram:0004833e  zxh r10
ram:00048340  addi 0x14,sp,sp
ram:00048344  jmp [lp]
*/
