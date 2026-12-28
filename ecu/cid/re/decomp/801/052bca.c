// CScrollBar_OnPaint @ ram:00052bca  (374 bytes)

/* Track picture, then the slider built from the ends and middle of one picture */

undefined1 CScrollBar_OnPaint(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined2 local_20;
  ushort uStack_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  undefined2 uStack_18;
  short sStack_16;
  
  if (*(char *)(param_1 + 0x4e) == '\x01') {
    uVar1 = CScrollBar_PaintDial();
  }
  else {
    if (*(char *)(param_1 + 0x4d) == '\0') {
      uVar2 = Tpl_Picture(&g_template_db,(int)*(short *)(*(int *)(param_1 + 0x44) + 8));
      ScrollBar_DrawBitmap
                (param_1,uVar2,(int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12));
      iVar3 = Tpl_Picture(&g_template_db,(int)*(short *)(*(int *)(param_1 + 0x48) + 8));
      uStack_18 = (*(undefined2 **)(param_1 + 0x48))[2];
      uStack_1c = 0;
      sStack_1a = 0;
      uStack_1e = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x3e);
      iVar5 = *(ushort *)(param_1 + 0x38) - 2;
      iVar4 = *(ushort *)(iVar3 + 2) - 2;
      iVar4 = iVar4 * (uint)(iVar4 <= iVar5) + iVar5 * (uint)(iVar4 > iVar5);
      sStack_16 = (short)iVar4;
      local_20 = **(undefined2 **)(param_1 + 0x48);
      uVar7 = (uint)uStack_1e;
      uVar8 = (iVar4 + uVar7) - 1 & 0xffff;
      CWnd_DrawBitmapPartAbs(param_1,iVar3,&local_20,&uStack_1c);
      iVar4 = uVar8 + 1;
      iVar5 = *(ushort *)(param_1 + 0x38) + uVar7;
      iVar6 = (iVar5 + 2) - (uint)*(ushort *)(iVar3 + 2);
      uStack_1e = (short)iVar4 * (ushort)(iVar6 <= iVar4) + (short)iVar6 * (ushort)(iVar6 > iVar4);
      sStack_16 = (short)iVar5 - uStack_1e;
      sStack_1a = *(short *)(iVar3 + 2) - sStack_16;
      CWnd_DrawBitmapPartAbs(param_1,iVar3,&local_20,&uStack_1c);
      uVar7 = (uint)uStack_1e;
      while (uVar8 + 1 < uVar7) {
        iVar5 = (uVar7 - uVar8) + -1;
        iVar4 = *(ushort *)(iVar3 + 2) - 4;
        sStack_16 = (short)iVar5 * (ushort)(iVar5 <= iVar4) + (short)iVar4 * (ushort)(iVar5 > iVar4)
        ;
        uStack_1e = (ushort)(uVar8 + 1);
        sStack_1a = 2;
        CWnd_DrawBitmapPartAbs(param_1,iVar3,&local_20,&uStack_1c);
        uVar8 = (uint)(ushort)((sStack_16 + uStack_1e) - 1);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00052bca  addi -0x20,sp,sp
ram:00052bce  st.w lp,0x1c[sp]
ram:00052bd2  st.w r26,0x18[sp]
ram:00052bd6  st.w r27,0x14[sp]
ram:00052bda  st.w r28,0x10[sp]
ram:00052bde  st.w r29,0xc[sp]
ram:00052be2  mov r6,r29
ram:00052be4  ld.bu 0x4e[r29],r17
ram:00052be8  cmp 0x1,r17
ram:00052bea  bne 0x00052bf6
ram:00052bec  jarl 0x000529ba,lp
ram:00052bf0  zxb r10
ram:00052bf2  jr 0x00052d26
ram:00052bf6  LAB_ram_00052bf6: ld.bu 0x4d[r29],r16
ram:00052bfa  cmp r0,r16
ram:00052bfc  be 0x00052c02
ram:00052bfe  jr 0x00052d24
ram:00052c02  LAB_ram_00052c02: ld.w 0x44[r29],r7
ram:00052c06  mov 0x10a9130,r28
ram:00052c0c  ld.h 0x8[r7],r7
ram:00052c10  mov r28,r6
ram:00052c12  jarl 0x0005d72a,lp
ram:00052c16  ld.h 0x10[r29],r8
ram:00052c1a  ld.h 0x12[r29],r9
ram:00052c1e  mov r29,r6
ram:00052c20  mov r10,r7
ram:00052c22  jarl 0x0005299a,lp
ram:00052c26  ld.w 0x48[r29],r7
ram:00052c2a  ld.h 0x8[r7],r7
ram:00052c2e  mov r28,r6
ram:00052c30  jarl 0x0005d72a,lp
ram:00052c34  ld.w 0x48[r29],r14
ram:00052c38  ld.hu 0x3a[r29],r26
ram:00052c3c  ld.h 0x3e[r29],r17
ram:00052c40  ld.hu 0x4[r14],r13
ram:00052c44  st.h r0,0x4[sp]
ram:00052c48  mov r10,r27
ram:00052c4a  ld.hu 0x38[r29],r10
ram:00052c4e  st.h r13,0x8[sp]
ram:00052c52  ld.hu 0x2[r27],r12
ram:00052c56  st.h r0,0x6[sp]
ram:00052c5a  add r17,r26
ram:00052c5c  addi -0x2,r10,r17
ram:00052c60  addi -0x2,r12,r11
ram:00052c64  cmp r11,r17
ram:00052c66  cmovge r11,r17,r16
ram:00052c6a  st.h r16,0xa[sp]
ram:00052c6e  ld.h 0x0[r14],r14
ram:00052c72  zxh r26
ram:00052c74  st.h r26,0x2[sp]
ram:00052c78  st.h r14,0x0[sp]
ram:00052c7c  add r26,r16
ram:00052c7e  addi -0x1,r16,r28
ram:00052c82  zxh r28
ram:00052c84  mov r29,r6
ram:00052c86  mov r27,r7
ram:00052c88  mov sp,r8
ram:00052c8a  movea 0x4,sp,r9
ram:00052c8e  jarl 0x000675d6,lp
ram:00052c92  ld.hu 0x38[r29],r17
ram:00052c96  addi 0x1,r28,r14
ram:00052c9a  ld.hu 0x2[r27],r12
ram:00052c9e  mov r29,r6
ram:00052ca0  add r26,r17
ram:00052ca2  addi -0x1,r17,r11
ram:00052ca6  add 0x2,r17
ram:00052ca8  sub r12,r17
ram:00052caa  cmp r14,r17
ram:00052cac  cmovle r14,r17,r10
ram:00052cb0  st.h r10,0x2[sp]
ram:00052cb4  sub r10,r11
ram:00052cb6  addi 0x1,r11,r14
ram:00052cba  st.h r14,0xa[sp]
ram:00052cbe  ld.hu 0x2[r27],r13
ram:00052cc2  mov r27,r7
ram:00052cc4  mov sp,r8
ram:00052cc6  movea 0x4,sp,r9
ram:00052cca  sub r14,r13
ram:00052ccc  st.h r13,0x6[sp]
ram:00052cd0  jarl 0x000675d6,lp
ram:00052cd4  ld.hu 0x2[sp],r26
ram:00052cd8  br 0x00052d1c
ram:00052cda  LAB_ram_00052cda: ld.hu 0x2[r27],r14
ram:00052cde  mov r26,r10
ram:00052ce0  sub r28,r10
ram:00052ce2  addi -0x1,r10,r15
ram:00052ce6  addi -0x4,r14,r13
ram:00052cea  cmp r15,r13
ram:00052cec  cmovge r15,r13,r12
ram:00052cf0  st.h r12,0xa[sp]
ram:00052cf4  st.h r11,0x2[sp]
ram:00052cf8  mov 0x2,r11
ram:00052cfa  st.h r11,0x6[sp]
ram:00052cfe  mov r29,r6
ram:00052d00  mov r27,r7
ram:00052d02  mov sp,r8
ram:00052d04  movea 0x4,sp,r9
ram:00052d08  jarl 0x000675d6,lp
ram:00052d0c  ld.hu 0xa[sp],r17
ram:00052d10  ld.h 0x2[sp],r10
ram:00052d14  add r10,r17
ram:00052d16  addi -0x1,r17,r28
ram:00052d1a  zxh r28
ram:00052d1c  LAB_ram_00052d1c: addi 0x1,r28,r11
ram:00052d20  cmp r11,r26
ram:00052d22  bgt 0x00052cda
ram:00052d24  LAB_ram_00052d24: mov 0x1,r10
ram:00052d26  LAB_ram_00052d26: ld.w 0x18[sp],r26
ram:00052d2a  ld.w 0x14[sp],r27
ram:00052d2e  ld.w 0x10[sp],r28
ram:00052d32  ld.w 0xc[sp],r29
ram:00052d36  ld.w 0x1c[sp],lp
ram:00052d3a  addi 0x20,sp,sp
ram:00052d3e  jmp [lp]
*/
