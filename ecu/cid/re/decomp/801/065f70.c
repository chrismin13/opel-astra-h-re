// CStartPicture_OnPaint @ ram:00065f70  (220 bytes)

/* centred in its rectangle */

undefined4 CStartPicture_OnPaint(int param_1)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  undefined1 auStack_20 [6];
  ushort uStack_1a;
  undefined1 auStack_18 [4];
  ushort uStack_14;
  
  if (*(char *)(param_1 + 0x94) != '\0') {
    CStartPicture_SetPalette();
    puVar1 = (ushort *)
             Tpl_Picture(&g_template_db,
                         (int)*(short *)((uint)*(byte *)(param_1 + 0x95) * 2 +
                                        *(int *)(param_1 + 0x90)));
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (auStack_18,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    sVar3 = (short)((int)((uint)uStack_14 - (uint)*puVar1) / 2);
    if (sVar3 < 0) {
      sVar3 = 0;
    }
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (auStack_20,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    sVar2 = (short)((int)((uint)uStack_1a - (uint)puVar1[1]) / 2);
    if (sVar2 < 0) {
      sVar2 = 0;
    }
    if (puVar1 != (ushort *)0x0) {
      ScrollBar_DrawBitmap_copy_b
                (param_1,puVar1,(int)(short)(*(short *)(param_1 + 0x10) + sVar3),
                 (int)(short)(*(short *)(param_1 + 0x12) + sVar2));
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:00065f70  addi -0x20,sp,sp
ram:00065f74  st.w lp,0x1c[sp]
ram:00065f78  st.w r27,0x18[sp]
ram:00065f7c  st.w r28,0x14[sp]
ram:00065f80  st.w r29,0x10[sp]
ram:00065f84  mov r6,r29
ram:00065f86  ld.bu 0x94[r29],r17
ram:00065f8a  cmp r0,r17
ram:00065f8c  be 0x00066034
ram:00065f8e  jarl 0x00065c32,lp
ram:00065f92  ld.bu 0x95[r29],r14
ram:00065f96  ld.w 0x90[r29],r12
ram:00065f9a  shl 0x1,r14
ram:00065f9c  add r12,r14
ram:00065f9e  ld.h 0x0[r14],r7
ram:00065fa2  mov 0x10a9130,r6
ram:00065fa8  jarl 0x0005d72a,lp
ram:00065fac  mov r10,r27
ram:00065fae  ld.w 0x2c[r29],r10
ram:00065fb2  ld.h 0x48[r10],r16
ram:00065fb6  ld.w 0x4c[r10],r15
ram:00065fba  movea 0x8,sp,r6
ram:00065fbe  mov 0x65fca,lp
ram:00065fc4  mov r16,r7
ram:00065fc6  add r29,r7
ram:00065fc8  jmp [r15]
ram:00065fca  ld.hu 0xc[sp],r28
ram:00065fce  ld.hu 0x0[r27],r13
ram:00065fd2  sub r13,r28
ram:00065fd4  mov r28,r11
ram:00065fd6  shr 0x1f,r11
ram:00065fd8  add r11,r28
ram:00065fda  sar 0x1,r28
ram:00065fdc  sxh r28
ram:00065fde  cmp r0,r28
ram:00065fe0  bge 0x00065fe4
ram:00065fe2  mov 0x0,r28
ram:00065fe4  LAB_ram_00065fe4: ld.w 0x2c[r29],r10
ram:00065fe8  ld.h 0x48[r10],r14
ram:00065fec  ld.w 0x4c[r10],r13
ram:00065ff0  mov sp,r6
ram:00065ff2  mov 0x65ffe,lp
ram:00065ff8  mov r14,r7
ram:00065ffa  add r29,r7
ram:00065ffc  jmp [r13]
ram:00065ffe  ld.hu 0x6[sp],r16
ram:00066002  ld.hu 0x2[r27],r11
ram:00066006  sub r11,r16
ram:00066008  mov r16,r17
ram:0006600a  shr 0x1f,r17
ram:0006600c  add r17,r16
ram:0006600e  sar 0x1,r16
ram:00066010  sxh r16
ram:00066012  cmp r0,r16
ram:00066014  bge 0x00066018
ram:00066016  mov 0x0,r16
ram:00066018  LAB_ram_00066018: cmp r0,r27
ram:0006601a  be 0x00066034
ram:0006601c  ld.h 0x10[r29],r8
ram:00066020  ld.h 0x12[r29],r9
ram:00066024  mov r29,r6
ram:00066026  add r28,r8
ram:00066028  sxh r8
ram:0006602a  mov r27,r7
ram:0006602c  add r16,r9
ram:0006602e  sxh r9
ram:00066030  jarl 0x00065f50,lp
ram:00066034  LAB_ram_00066034: ld.w 0x10[sp],r29
ram:00066038  ld.w 0x1c[sp],lp
ram:0006603c  ld.w 0x14[sp],r28
ram:00066040  ld.w 0x18[sp],r27
ram:00066044  mov 0x1,r10
ram:00066046  addi 0x20,sp,sp
ram:0006604a  jmp [lp]
*/
