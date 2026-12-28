// Txt_LineY @ ram:00049472  (212 bytes)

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
ram:00049472  addi -0x18,sp,sp
ram:00049476  st.w lp,0x14[sp]
ram:0004947a  st.w r25,0x10[sp]
ram:0004947e  mov r7,r25
ram:00049480  st.w r29,0x0[sp]
ram:00049484  mov r8,r29
ram:00049486  sxh r29
ram:00049488  st.w r27,0x8[sp]
ram:0004948c  mov r9,r27
ram:0004948e  sxh r27
ram:00049490  st.w r26,0xc[sp]
ram:00049494  ld.bu 0x1c[sp],r17
ram:00049498  ld.hu 0x18[sp],r26
ram:0004949c  st.w r28,0x4[sp]
ram:000494a0  mov 0x0,r28
ram:000494a2  cmp r0,r17
ram:000494a4  be 0x000494da
ram:000494a6  ld.hu 0x18[r25],r6
ram:000494aa  jarl 0x0004943a,lp
ram:000494ae  mov r10,r13
ram:000494b0  br 0x000494c6
ram:000494b2  LAB_ram_000494b2: mov r13,r15
ram:000494b4  shl 0x2,r15
ram:000494b6  movhi 0x108,r15,r15
ram:000494ba  ld.h 0x38a[r15],r11
ram:000494be  add 0x1,r13
ram:000494c0  zxh r13
ram:000494c2  add r11,r28
ram:000494c4  sxh r28
ram:000494c6  LAB_ram_000494c6: movhi 0x109,r0,r17
ram:000494ca  ld.bu -0x68fc[r17],r17
ram:000494ce  movhi 0x109,r17,r17
ram:000494d2  ld.bu -0x68ed[r17],r14
ram:000494d6  cmp r14,r13
ram:000494d8  bc 0x000494b2
ram:000494da  LAB_ram_000494da: ld.w 0xc[r25],r10
ram:000494de  cmp r0,r10
ram:000494e0  be 0x000494ec
ram:000494e2  cmp 0x3,r10
ram:000494e4  be 0x00049502
ram:000494e6  cmp 0x4,r10
ram:000494e8  be 0x00049506
ram:000494ea  br 0x0004950e
ram:000494ec  LAB_ram_000494ec: sub r29,r27
ram:000494ee  mov r27,r17
ram:000494f0  shr 0x1f,r17
ram:000494f2  add r17,r27
ram:000494f4  sar 0x1,r27
ram:000494f6  add r29,r27
ram:000494f8  shr 0x1,r26
ram:000494fa  sub r26,r27
ram:000494fc  mov r27,r12
ram:000494fe  sxh r12
ram:00049500  br 0x00049522
ram:00049502  LAB_ram_00049502: mov r29,r12
ram:00049504  br 0x00049522
ram:00049506  LAB_ram_00049506: sub r26,r27
ram:00049508  mov r27,r12
ram:0004950a  sxh r12
ram:0004950c  br 0x00049522
ram:0004950e  LAB_ram_0004950e: sub r29,r27
ram:00049510  mov r27,r11
ram:00049512  shr 0x1f,r11
ram:00049514  add r11,r27
ram:00049516  sar 0x1,r27
ram:00049518  add r29,r27
ram:0004951a  shr 0x1,r26
ram:0004951c  sub r26,r27
ram:0004951e  mov r27,r12
ram:00049520  sxh r12
ram:00049522  LAB_ram_00049522: ld.w 0x8[sp],r27
ram:00049526  ld.w 0x14[sp],lp
ram:0004952a  ld.w 0x0[sp],r29
ram:0004952e  add r12,r28
ram:00049530  mov r28,r10
ram:00049532  ld.w 0x4[sp],r28
ram:00049536  ld.w 0xc[sp],r26
ram:0004953a  ld.w 0x10[sp],r25
ram:0004953e  sxh r10
ram:00049540  addi 0x18,sp,sp
ram:00049544  jmp [lp]
*/
