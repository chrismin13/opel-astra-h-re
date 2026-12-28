// CScale_DrawFocusPicture @ ram:00059bfe  (386 bytes)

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
ram:00059bfe  addi -0x40,sp,sp
ram:00059c02  st.w lp,0x3c[sp]
ram:00059c06  st.w r22,0x38[sp]
ram:00059c0a  st.w r23,0x34[sp]
ram:00059c0e  st.w r24,0x30[sp]
ram:00059c12  st.w r25,0x2c[sp]
ram:00059c16  st.w r26,0x28[sp]
ram:00059c1a  st.w r27,0x24[sp]
ram:00059c1e  st.w r28,0x20[sp]
ram:00059c22  st.w r29,0x1c[sp]
ram:00059c26  mov r6,r29
ram:00059c28  ld.bu 0xd[r29],r17
ram:00059c2c  cmp r0,r17
ram:00059c2e  bne 0x00059c34
ram:00059c30  jr 0x00059d56
ram:00059c34  LAB_ram_00059c34: ld.h 0xa8[r29],r7
ram:00059c38  mov 0x10a9130,r6
ram:00059c3e  jarl 0x0005d72a,lp
ram:00059c42  mov r10,r28
ram:00059c44  cmp r0,r28
ram:00059c46  bne 0x00059c4c
ram:00059c48  jr 0x00059d56
ram:00059c4c  LAB_ram_00059c4c: ld.w 0x2c[r29],r10
ram:00059c50  ld.h 0x48[r10],r14
ram:00059c54  ld.w 0x4c[r10],r13
ram:00059c58  movea 0x4,sp,r6
ram:00059c5c  mov 0x59c68,lp
ram:00059c62  mov r14,r7
ram:00059c64  add r29,r7
ram:00059c66  jmp [r13]
ram:00059c68  ld.w 0x4[sp],r10
ram:00059c6c  ld.w 0x8[sp],r17
ram:00059c70  st.h r0,0xc[sp]
ram:00059c74  st.w r10,0x14[sp]
ram:00059c78  st.w r17,0x18[sp]
ram:00059c7c  ld.hu 0xa6[r29],r10
ram:00059c80  st.h r0,0xe[sp]
ram:00059c84  ld.hu 0xa4[r29],r15
ram:00059c88  mov r10,r12
ram:00059c8a  andi 0x1,r10,r10
ram:00059c8e  mov r10,r24
ram:00059c90  shr 0x1,r15
ram:00059c92  mov r15,r27
ram:00059c94  zxh r27
ram:00059c96  st.h r27,0x10[sp]
ram:00059c9a  ld.h 0x14[sp],r23
ram:00059c9e  ld.h 0xa0[r29],r15
ram:00059ca2  shr 0x1,r12
ram:00059ca4  mov r12,r25
ram:00059ca6  ld.h 0x16[sp],r22
ram:00059caa  ld.h 0xa2[r29],r13
ram:00059cae  st.h r25,0x12[sp]
ram:00059cb2  sub r23,r15
ram:00059cb4  st.h r15,0x0[sp]
ram:00059cb8  sub r22,r13
ram:00059cba  st.h r13,0x2[sp]
ram:00059cbe  mov r29,r6
ram:00059cc0  mov r28,r7
ram:00059cc2  mov sp,r8
ram:00059cc4  movea 0xc,sp,r9
ram:00059cc8  jarl 0x000674d4,lp
ram:00059ccc  ld.hu 0xa4[r29],r11
ram:00059cd0  ld.hu 0x0[r28],r16
ram:00059cd4  st.h r27,0x0[sp]
ram:00059cd8  mov r29,r6
ram:00059cda  sub r27,r11
ram:00059cdc  mov r11,r26
ram:00059cde  sub r26,r16
ram:00059ce0  st.h r16,0xc[sp]
ram:00059ce4  st.h r26,0x10[sp]
ram:00059ce8  mov r28,r7
ram:00059cea  mov sp,r8
ram:00059cec  movea 0xc,sp,r9
ram:00059cf0  jarl 0x000674d4,lp
ram:00059cf4  st.h r27,0x10[sp]
ram:00059cf8  ld.hu 0x2[r28],r13
ram:00059cfc  add r25,r24
ram:00059cfe  st.h r0,0xc[sp]
ram:00059d02  ld.h 0xa2[r29],r11
ram:00059d06  sub r24,r13
ram:00059d08  st.h r13,0xe[sp]
ram:00059d0c  ld.hu 0x2[r28],r16
ram:00059d10  sub r22,r11
ram:00059d12  add r11,r25
ram:00059d14  st.h r25,0x2[sp]
ram:00059d18  sub r13,r16
ram:00059d1a  ld.h 0xa0[r29],r13
ram:00059d1e  st.h r16,0x12[sp]
ram:00059d22  mov r29,r6
ram:00059d24  mov r28,r7
ram:00059d26  sub r23,r13
ram:00059d28  st.h r13,0x0[sp]
ram:00059d2c  mov sp,r8
ram:00059d2e  movea 0xc,sp,r9
ram:00059d32  jarl 0x000674d4,lp
ram:00059d36  ld.hu 0x0[r28],r15
ram:00059d3a  st.h r26,0x10[sp]
ram:00059d3e  st.h r27,0x0[sp]
ram:00059d42  mov r29,r6
ram:00059d44  sub r26,r15
ram:00059d46  st.h r15,0xc[sp]
ram:00059d4a  mov r28,r7
ram:00059d4c  mov sp,r8
ram:00059d4e  movea 0xc,sp,r9
ram:00059d52  jarl 0x000674d4,lp
ram:00059d56  LAB_ram_00059d56: ld.w 0x38[sp],r22
ram:00059d5a  ld.w 0x34[sp],r23
ram:00059d5e  ld.w 0x30[sp],r24
ram:00059d62  ld.w 0x2c[sp],r25
ram:00059d66  ld.w 0x28[sp],r26
ram:00059d6a  ld.w 0x24[sp],r27
ram:00059d6e  ld.w 0x20[sp],r28
ram:00059d72  ld.w 0x1c[sp],r29
ram:00059d76  ld.w 0x3c[sp],lp
ram:00059d7a  addi 0x40,sp,sp
ram:00059d7e  jmp [lp]
*/
