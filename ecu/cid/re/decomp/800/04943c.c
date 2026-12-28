// Txt_LineX @ ram:0004943c  (276 bytes)

/* x of a line for left/centre/right; when too long says where the visible part ends */

int Txt_LineX(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,char *param_5)

{
  short sVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = Txt_Measure(DAT_ram_01089720,param_3,param_2,&DAT_ram_01089404);
  iVar7 = (int)DAT_ram_01089728;
  iVar6 = (int)DAT_ram_01089724;
  *param_4 = '\0';
  *param_5 = '\0';
  sVar1 = DAT_ram_01089728;
  sVar3 = DAT_ram_01089724;
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = iVar7 - iVar6 & 0xffff;
  if (iVar5 == 0) {
    if (uVar4 <= uVar8) {
      sVar3 = (DAT_ram_01089724 + (short)(uVar8 >> 1)) - (short)(uVar4 >> 1);
      goto LAB_ram_00049522;
    }
  }
  else if (iVar5 != 1) {
    if (iVar5 == 2) {
      sVar3 = Txt_Measure(DAT_ram_01089720,param_3,param_2,0);
      sVar3 = sVar1 - sVar3;
      if (uVar8 < uVar4) {
        *param_4 = '\0';
        cVar2 = Txt_CharsToDrop(&DAT_ram_01089404,uVar8);
        *param_5 = cVar2;
      }
    }
    goto LAB_ram_00049522;
  }
  if ((int)(uVar8 + 1) < (int)uVar4) {
    cVar2 = Txt_CharsThatFit(&DAT_ram_01089404,uVar8 + 1 & 0xffff);
    *param_4 = cVar2;
    *param_5 = (char)DAT_ram_01089702 - cVar2;
  }
LAB_ram_00049522:
  return (int)sVar3;
}


/* ---- disassembly ----
ram:0004943c  addi -0x24,sp,sp
ram:00049440  st.w lp,0x20[sp]
ram:00049444  st.w r23,0x18[sp]
ram:00049448  ld.w 0x24[sp],r23
ram:0004944c  st.w r29,0x0[sp]
ram:00049450  mov 0x1089724,r29
ram:00049456  st.w r25,0x10[sp]
ram:0004945a  mov r7,r25
ram:0004945c  st.w r22,0x1c[sp]
ram:00049460  mov r8,r22
ram:00049462  mov r22,r7
ram:00049464  mov r25,r8
ram:00049466  st.w r24,0x14[sp]
ram:0004946a  st.w r26,0xc[sp]
ram:0004946e  st.w r27,0x8[sp]
ram:00049472  st.w r28,0x4[sp]
ram:00049476  movhi 0x109,r0,r6
ram:0004947a  ld.w -0x68e0[r6],r6
ram:0004947e  mov r9,r24
ram:00049480  mov 0x1089404,r26
ram:00049486  mov r26,r9
ram:00049488  jarl 0x00047f9e,lp
ram:0004948c  mov r10,r27
ram:0004948e  ld.h 0x4[r29],r28
ram:00049492  ld.h 0x0[r29],r16
ram:00049496  st.b r0,0x0[r24]
ram:0004949a  st.b r0,0x0[r23]
ram:0004949e  ld.w 0x8[r25],r10
ram:000494a2  sub r16,r28
ram:000494a4  zxh r28
ram:000494a6  cmp 0x1,r10
ram:000494a8  bc 0x000494b2
ram:000494aa  be 0x000494c6
ram:000494ac  cmp 0x2,r10
ram:000494ae  be 0x000494ee
ram:000494b0  br 0x0004951e
ram:000494b2  LAB_ram_000494b2: cmp r27,r28
ram:000494b4  bc 0x000494c6
ram:000494b6  ld.h 0x0[r29],r29
ram:000494ba  shr 0x1,r28
ram:000494bc  shr 0x1,r27
ram:000494be  add r28,r29
ram:000494c0  sub r27,r29
ram:000494c2  sxh r29
ram:000494c4  br 0x00049522
ram:000494c6  LAB_ram_000494c6: ld.h 0x0[r29],r29
ram:000494ca  addi 0x1,r28,r7
ram:000494ce  cmp r27,r7
ram:000494d0  bge 0x00049522
ram:000494d2  mov r26,r6
ram:000494d4  zxh r7
ram:000494d6  jarl 0x0004916e,lp
ram:000494da  st.b r10,0x0[r24]
ram:000494de  movhi 0x109,r0,r17
ram:000494e2  ld.hu -0x68fe[r17],r17
ram:000494e6  sub r10,r17
ram:000494e8  st.b r17,0x0[r23]
ram:000494ec  br 0x00049522
ram:000494ee  LAB_ram_000494ee: ld.h 0x4[r29],r29
ram:000494f2  movhi 0x109,r0,r6
ram:000494f6  ld.w -0x68e0[r6],r6
ram:000494fa  mov r22,r7
ram:000494fc  mov r25,r8
ram:000494fe  mov 0x0,r9
ram:00049500  jarl 0x00047f9e,lp
ram:00049504  sub r10,r29
ram:00049506  sxh r29
ram:00049508  cmp r27,r28
ram:0004950a  bnc 0x00049522
ram:0004950c  st.b r0,0x0[r24]
ram:00049510  mov r26,r6
ram:00049512  mov r28,r7
ram:00049514  jarl 0x000491a0,lp
ram:00049518  st.b r10,0x0[r23]
ram:0004951c  br 0x00049522
ram:0004951e  LAB_ram_0004951e: ld.h 0x0[r29],r29
ram:00049522  LAB_ram_00049522: ld.w 0x14[sp],r24
ram:00049526  ld.w 0x20[sp],lp
ram:0004952a  mov r29,r10
ram:0004952c  ld.w 0x0[sp],r29
ram:00049530  ld.w 0x4[sp],r28
ram:00049534  ld.w 0x8[sp],r27
ram:00049538  ld.w 0xc[sp],r26
ram:0004953c  ld.w 0x10[sp],r25
ram:00049540  ld.w 0x18[sp],r23
ram:00049544  ld.w 0x1c[sp],r22
ram:00049548  sxh r10
ram:0004954a  addi 0x24,sp,sp
ram:0004954e  jmp [lp]
*/
