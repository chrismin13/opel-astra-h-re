// Txt_LineY @ ram:00049368  (212 bytes)

/* y of a line for top/middle/bottom, with the baseline correction for mixed sizes */

int Txt_LineY(undefined4 param_1,int param_2,short param_3,short param_4,ushort param_5,char param_6
             )

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (param_6 != '\0') {
    uVar1 = Txt_SizeIndex(*(undefined2 *)(param_2 + 0x18));
    sVar3 = 0;
    for (; uVar1 < (byte)(&DAT_ram_01089713)[DAT_ram_01089704]; uVar1 = uVar1 + 1 & 0xffff) {
      sVar3 = sVar3 + *(short *)(&DAT_ram_0108038a + uVar1 * 4);
    }
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 == 0) {
    param_3 = ((short)(((int)param_4 - (int)param_3) / 2) + param_3) - (param_5 >> 1);
  }
  else if (iVar2 != 3) {
    if (iVar2 == 4) {
      param_3 = param_4 - param_5;
    }
    else {
      param_3 = ((short)(((int)param_4 - (int)param_3) / 2) + param_3) - (param_5 >> 1);
    }
  }
  return (int)(short)(sVar3 + param_3);
}


/* ---- disassembly ----
ram:00049368  addi -0x18,sp,sp
ram:0004936c  st.w lp,0x14[sp]
ram:00049370  st.w r25,0x10[sp]
ram:00049374  mov r7,r25
ram:00049376  st.w r29,0x0[sp]
ram:0004937a  mov r8,r29
ram:0004937c  sxh r29
ram:0004937e  st.w r27,0x8[sp]
ram:00049382  mov r9,r27
ram:00049384  sxh r27
ram:00049386  st.w r26,0xc[sp]
ram:0004938a  ld.bu 0x1c[sp],r17
ram:0004938e  ld.hu 0x18[sp],r26
ram:00049392  st.w r28,0x4[sp]
ram:00049396  mov 0x0,r28
ram:00049398  cmp r0,r17
ram:0004939a  be 0x000493d0
ram:0004939c  ld.hu 0x18[r25],r6
ram:000493a0  jarl 0x00049330,lp
ram:000493a4  mov r10,r13
ram:000493a6  br 0x000493bc
ram:000493a8  LAB_ram_000493a8: mov r13,r15
ram:000493aa  shl 0x2,r15
ram:000493ac  movhi 0x108,r15,r15
ram:000493b0  ld.h 0x38a[r15],r11
ram:000493b4  add 0x1,r13
ram:000493b6  zxh r13
ram:000493b8  add r11,r28
ram:000493ba  sxh r28
ram:000493bc  LAB_ram_000493bc: movhi 0x109,r0,r17
ram:000493c0  ld.bu -0x68fc[r17],r17
ram:000493c4  movhi 0x109,r17,r17
ram:000493c8  ld.bu -0x68ed[r17],r14
ram:000493cc  cmp r14,r13
ram:000493ce  bc 0x000493a8
ram:000493d0  LAB_ram_000493d0: ld.w 0xc[r25],r10
ram:000493d4  cmp r0,r10
ram:000493d6  be 0x000493e2
ram:000493d8  cmp 0x3,r10
ram:000493da  be 0x000493f8
ram:000493dc  cmp 0x4,r10
ram:000493de  be 0x000493fc
ram:000493e0  br 0x00049404
ram:000493e2  LAB_ram_000493e2: sub r29,r27
ram:000493e4  mov r27,r17
ram:000493e6  shr 0x1f,r17
ram:000493e8  add r17,r27
ram:000493ea  sar 0x1,r27
ram:000493ec  add r29,r27
ram:000493ee  shr 0x1,r26
ram:000493f0  sub r26,r27
ram:000493f2  mov r27,r12
ram:000493f4  sxh r12
ram:000493f6  br 0x00049418
ram:000493f8  LAB_ram_000493f8: mov r29,r12
ram:000493fa  br 0x00049418
ram:000493fc  LAB_ram_000493fc: sub r26,r27
ram:000493fe  mov r27,r12
ram:00049400  sxh r12
ram:00049402  br 0x00049418
ram:00049404  LAB_ram_00049404: sub r29,r27
ram:00049406  mov r27,r11
ram:00049408  shr 0x1f,r11
ram:0004940a  add r11,r27
ram:0004940c  sar 0x1,r27
ram:0004940e  add r29,r27
ram:00049410  shr 0x1,r26
ram:00049412  sub r26,r27
ram:00049414  mov r27,r12
ram:00049416  sxh r12
ram:00049418  LAB_ram_00049418: ld.w 0x8[sp],r27
ram:0004941c  ld.w 0x14[sp],lp
ram:00049420  ld.w 0x0[sp],r29
ram:00049424  add r12,r28
ram:00049426  mov r28,r10
ram:00049428  ld.w 0x4[sp],r28
ram:0004942c  ld.w 0xc[sp],r26
ram:00049430  ld.w 0x10[sp],r25
ram:00049434  sxh r10
ram:00049436  addi 0x18,sp,sp
ram:0004943a  jmp [lp]
*/
