// CScrollBar_OnPaint @ ram:00052aa8  (374 bytes)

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
ram:00052aa8  addi -0x20,sp,sp
ram:00052aac  st.w lp,0x1c[sp]
ram:00052ab0  st.w r26,0x18[sp]
ram:00052ab4  st.w r27,0x14[sp]
ram:00052ab8  st.w r28,0x10[sp]
ram:00052abc  st.w r29,0xc[sp]
ram:00052ac0  mov r6,r29
ram:00052ac2  ld.bu 0x4e[r29],r17
ram:00052ac6  cmp 0x1,r17
ram:00052ac8  bne 0x00052ad4
ram:00052aca  jarl 0x00052898,lp
ram:00052ace  zxb r10
ram:00052ad0  jr 0x00052c04
ram:00052ad4  LAB_ram_00052ad4: ld.bu 0x4d[r29],r16
ram:00052ad8  cmp r0,r16
ram:00052ada  be 0x00052ae0
ram:00052adc  jr 0x00052c02
ram:00052ae0  LAB_ram_00052ae0: ld.w 0x44[r29],r7
ram:00052ae4  mov 0x10a9004,r28
ram:00052aea  ld.h 0x8[r7],r7
ram:00052aee  mov r28,r6
ram:00052af0  jarl 0x0005d608,lp
ram:00052af4  ld.h 0x10[r29],r8
ram:00052af8  ld.h 0x12[r29],r9
ram:00052afc  mov r29,r6
ram:00052afe  mov r10,r7
ram:00052b00  jarl 0x00052878,lp
ram:00052b04  ld.w 0x48[r29],r7
ram:00052b08  ld.h 0x8[r7],r7
ram:00052b0c  mov r28,r6
ram:00052b0e  jarl 0x0005d608,lp
ram:00052b12  ld.w 0x48[r29],r14
ram:00052b16  ld.hu 0x3a[r29],r26
ram:00052b1a  ld.h 0x3e[r29],r17
ram:00052b1e  ld.hu 0x4[r14],r13
ram:00052b22  st.h r0,0x4[sp]
ram:00052b26  mov r10,r27
ram:00052b28  ld.hu 0x38[r29],r10
ram:00052b2c  st.h r13,0x8[sp]
ram:00052b30  ld.hu 0x2[r27],r12
ram:00052b34  st.h r0,0x6[sp]
ram:00052b38  add r17,r26
ram:00052b3a  addi -0x2,r10,r17
ram:00052b3e  addi -0x2,r12,r11
ram:00052b42  cmp r11,r17
ram:00052b44  cmovge r11,r17,r16
ram:00052b48  st.h r16,0xa[sp]
ram:00052b4c  ld.h 0x0[r14],r14
ram:00052b50  zxh r26
ram:00052b52  st.h r26,0x2[sp]
ram:00052b56  st.h r14,0x0[sp]
ram:00052b5a  add r26,r16
ram:00052b5c  addi -0x1,r16,r28
ram:00052b60  zxh r28
ram:00052b62  mov r29,r6
ram:00052b64  mov r27,r7
ram:00052b66  mov sp,r8
ram:00052b68  movea 0x4,sp,r9
ram:00052b6c  jarl 0x000674b4,lp
ram:00052b70  ld.hu 0x38[r29],r17
ram:00052b74  addi 0x1,r28,r14
ram:00052b78  ld.hu 0x2[r27],r12
ram:00052b7c  mov r29,r6
ram:00052b7e  add r26,r17
ram:00052b80  addi -0x1,r17,r11
ram:00052b84  add 0x2,r17
ram:00052b86  sub r12,r17
ram:00052b88  cmp r14,r17
ram:00052b8a  cmovle r14,r17,r10
ram:00052b8e  st.h r10,0x2[sp]
ram:00052b92  sub r10,r11
ram:00052b94  addi 0x1,r11,r14
ram:00052b98  st.h r14,0xa[sp]
ram:00052b9c  ld.hu 0x2[r27],r13
ram:00052ba0  mov r27,r7
ram:00052ba2  mov sp,r8
ram:00052ba4  movea 0x4,sp,r9
ram:00052ba8  sub r14,r13
ram:00052baa  st.h r13,0x6[sp]
ram:00052bae  jarl 0x000674b4,lp
ram:00052bb2  ld.hu 0x2[sp],r26
ram:00052bb6  br 0x00052bfa
ram:00052bb8  LAB_ram_00052bb8: ld.hu 0x2[r27],r14
ram:00052bbc  mov r26,r10
ram:00052bbe  sub r28,r10
ram:00052bc0  addi -0x1,r10,r15
ram:00052bc4  addi -0x4,r14,r13
ram:00052bc8  cmp r15,r13
ram:00052bca  cmovge r15,r13,r12
ram:00052bce  st.h r12,0xa[sp]
ram:00052bd2  st.h r11,0x2[sp]
ram:00052bd6  mov 0x2,r11
ram:00052bd8  st.h r11,0x6[sp]
ram:00052bdc  mov r29,r6
ram:00052bde  mov r27,r7
ram:00052be0  mov sp,r8
ram:00052be2  movea 0x4,sp,r9
ram:00052be6  jarl 0x000674b4,lp
ram:00052bea  ld.hu 0xa[sp],r17
ram:00052bee  ld.h 0x2[sp],r10
ram:00052bf2  add r10,r17
ram:00052bf4  addi -0x1,r17,r28
ram:00052bf8  zxh r28
ram:00052bfa  LAB_ram_00052bfa: addi 0x1,r28,r11
ram:00052bfe  cmp r11,r26
ram:00052c00  bgt 0x00052bb8
ram:00052c02  LAB_ram_00052c02: mov 0x1,r10
ram:00052c04  LAB_ram_00052c04: ld.w 0x18[sp],r26
ram:00052c08  ld.w 0x14[sp],r27
ram:00052c0c  ld.w 0x10[sp],r28
ram:00052c10  ld.w 0xc[sp],r29
ram:00052c14  ld.w 0x1c[sp],lp
ram:00052c18  addi 0x20,sp,sp
ram:00052c1c  jmp [lp]
*/
