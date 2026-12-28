// CScale_DrawFocusPicture @ ram:00059adc  (386 bytes)

/* Focus frame cut from the four corners of one picture */

void CScale_DrawFocusPicture(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  short sVar6;
  short *psVar7;
  short sVar8;
  ushort local_40;
  short sStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  short sStack_34;
  short sStack_32;
  ushort uStack_30;
  ushort uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((*(char *)(param_1 + 0xd) != '\0') &&
     (psVar7 = (short *)Tpl_Picture(&g_template_db,(int)*(short *)(param_1 + 0xa8)),
     psVar7 != (short *)0x0)) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_3c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    sStack_34 = 0;
    uStack_2c = uStack_3c;
    uVar5 = uStack_2c;
    uStack_28 = uStack_38;
    uVar1 = *(ushort *)(param_1 + 0xa6);
    sStack_32 = 0;
    uVar2 = *(ushort *)(param_1 + 0xa4) >> 1;
    uStack_2c._0_2_ = (short)uStack_3c;
    sVar4 = (short)uStack_2c;
    uVar3 = uVar1 >> 1;
    uStack_2c._2_2_ = (short)((uint)uStack_3c >> 0x10);
    sVar6 = uStack_2c._2_2_;
    local_40 = *(short *)(param_1 + 0xa0) - (short)uStack_2c;
    sStack_3e = *(short *)(param_1 + 0xa2) - uStack_2c._2_2_;
    uStack_30 = uVar2;
    uStack_2e = uVar3;
    uStack_2c = uVar5;
    CWnd_DrawBitmapPart(param_1,psVar7,&local_40,&sStack_34);
    sVar8 = *(short *)(param_1 + 0xa4) - uVar2;
    sStack_34 = *psVar7 - sVar8;
    local_40 = uVar2;
    uStack_30 = sVar8;
    CWnd_DrawBitmapPart(param_1,psVar7,&local_40,&sStack_34);
    sStack_34 = 0;
    sStack_32 = psVar7[1] - ((uVar1 & 1) + uVar3);
    sStack_3e = uVar3 + (*(short *)(param_1 + 0xa2) - sVar6);
    uStack_2e = psVar7[1] - sStack_32;
    local_40 = *(short *)(param_1 + 0xa0) - sVar4;
    uStack_30 = uVar2;
    CWnd_DrawBitmapPart(param_1,psVar7,&local_40,&sStack_34);
    sStack_34 = *psVar7 - sVar8;
    local_40 = uVar2;
    uStack_30 = sVar8;
    CWnd_DrawBitmapPart(param_1,psVar7,&local_40,&sStack_34);
  }
  return;
}


/* ---- disassembly ----
ram:00059adc  addi -0x40,sp,sp
ram:00059ae0  st.w lp,0x3c[sp]
ram:00059ae4  st.w r22,0x38[sp]
ram:00059ae8  st.w r23,0x34[sp]
ram:00059aec  st.w r24,0x30[sp]
ram:00059af0  st.w r25,0x2c[sp]
ram:00059af4  st.w r26,0x28[sp]
ram:00059af8  st.w r27,0x24[sp]
ram:00059afc  st.w r28,0x20[sp]
ram:00059b00  st.w r29,0x1c[sp]
ram:00059b04  mov r6,r29
ram:00059b06  ld.bu 0xd[r29],r17
ram:00059b0a  cmp r0,r17
ram:00059b0c  bne 0x00059b12
ram:00059b0e  jr 0x00059c34
ram:00059b12  LAB_ram_00059b12: ld.h 0xa8[r29],r7
ram:00059b16  mov 0x10a9004,r6
ram:00059b1c  jarl 0x0005d608,lp
ram:00059b20  mov r10,r28
ram:00059b22  cmp r0,r28
ram:00059b24  bne 0x00059b2a
ram:00059b26  jr 0x00059c34
ram:00059b2a  LAB_ram_00059b2a: ld.w 0x2c[r29],r10
ram:00059b2e  ld.h 0x48[r10],r14
ram:00059b32  ld.w 0x4c[r10],r13
ram:00059b36  movea 0x4,sp,r6
ram:00059b3a  mov 0x59b46,lp
ram:00059b40  mov r14,r7
ram:00059b42  add r29,r7
ram:00059b44  jmp [r13]
ram:00059b46  ld.w 0x4[sp],r10
ram:00059b4a  ld.w 0x8[sp],r17
ram:00059b4e  st.h r0,0xc[sp]
ram:00059b52  st.w r10,0x14[sp]
ram:00059b56  st.w r17,0x18[sp]
ram:00059b5a  ld.hu 0xa6[r29],r10
ram:00059b5e  st.h r0,0xe[sp]
ram:00059b62  ld.hu 0xa4[r29],r15
ram:00059b66  mov r10,r12
ram:00059b68  andi 0x1,r10,r10
ram:00059b6c  mov r10,r24
ram:00059b6e  shr 0x1,r15
ram:00059b70  mov r15,r27
ram:00059b72  zxh r27
ram:00059b74  st.h r27,0x10[sp]
ram:00059b78  ld.h 0x14[sp],r23
ram:00059b7c  ld.h 0xa0[r29],r15
ram:00059b80  shr 0x1,r12
ram:00059b82  mov r12,r25
ram:00059b84  ld.h 0x16[sp],r22
ram:00059b88  ld.h 0xa2[r29],r13
ram:00059b8c  st.h r25,0x12[sp]
ram:00059b90  sub r23,r15
ram:00059b92  st.h r15,0x0[sp]
ram:00059b96  sub r22,r13
ram:00059b98  st.h r13,0x2[sp]
ram:00059b9c  mov r29,r6
ram:00059b9e  mov r28,r7
ram:00059ba0  mov sp,r8
ram:00059ba2  movea 0xc,sp,r9
ram:00059ba6  jarl 0x000673b2,lp
ram:00059baa  ld.hu 0xa4[r29],r11
ram:00059bae  ld.hu 0x0[r28],r16
ram:00059bb2  st.h r27,0x0[sp]
ram:00059bb6  mov r29,r6
ram:00059bb8  sub r27,r11
ram:00059bba  mov r11,r26
ram:00059bbc  sub r26,r16
ram:00059bbe  st.h r16,0xc[sp]
ram:00059bc2  st.h r26,0x10[sp]
ram:00059bc6  mov r28,r7
ram:00059bc8  mov sp,r8
ram:00059bca  movea 0xc,sp,r9
ram:00059bce  jarl 0x000673b2,lp
ram:00059bd2  st.h r27,0x10[sp]
ram:00059bd6  ld.hu 0x2[r28],r13
ram:00059bda  add r25,r24
ram:00059bdc  st.h r0,0xc[sp]
ram:00059be0  ld.h 0xa2[r29],r11
ram:00059be4  sub r24,r13
ram:00059be6  st.h r13,0xe[sp]
ram:00059bea  ld.hu 0x2[r28],r16
ram:00059bee  sub r22,r11
ram:00059bf0  add r11,r25
ram:00059bf2  st.h r25,0x2[sp]
ram:00059bf6  sub r13,r16
ram:00059bf8  ld.h 0xa0[r29],r13
ram:00059bfc  st.h r16,0x12[sp]
ram:00059c00  mov r29,r6
ram:00059c02  mov r28,r7
ram:00059c04  sub r23,r13
ram:00059c06  st.h r13,0x0[sp]
ram:00059c0a  mov sp,r8
ram:00059c0c  movea 0xc,sp,r9
ram:00059c10  jarl 0x000673b2,lp
ram:00059c14  ld.hu 0x0[r28],r15
ram:00059c18  st.h r26,0x10[sp]
ram:00059c1c  st.h r27,0x0[sp]
ram:00059c20  mov r29,r6
ram:00059c22  sub r26,r15
ram:00059c24  st.h r15,0xc[sp]
ram:00059c28  mov r28,r7
ram:00059c2a  mov sp,r8
ram:00059c2c  movea 0xc,sp,r9
ram:00059c30  jarl 0x000673b2,lp
ram:00059c34  LAB_ram_00059c34: ld.w 0x38[sp],r22
ram:00059c38  ld.w 0x34[sp],r23
ram:00059c3c  ld.w 0x30[sp],r24
ram:00059c40  ld.w 0x2c[sp],r25
ram:00059c44  ld.w 0x28[sp],r26
ram:00059c48  ld.w 0x24[sp],r27
ram:00059c4c  ld.w 0x20[sp],r28
ram:00059c50  ld.w 0x1c[sp],r29
ram:00059c54  ld.w 0x3c[sp],lp
ram:00059c58  addi 0x40,sp,sp
ram:00059c5c  jmp [lp]
*/
