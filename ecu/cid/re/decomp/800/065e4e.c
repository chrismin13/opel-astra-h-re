// CStartPicture_OnPaint @ ram:00065e4e  (220 bytes)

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
ram:00065e4e  addi -0x20,sp,sp
ram:00065e52  st.w lp,0x1c[sp]
ram:00065e56  st.w r27,0x18[sp]
ram:00065e5a  st.w r28,0x14[sp]
ram:00065e5e  st.w r29,0x10[sp]
ram:00065e62  mov r6,r29
ram:00065e64  ld.bu 0x94[r29],r17
ram:00065e68  cmp r0,r17
ram:00065e6a  be 0x00065f12
ram:00065e6c  jarl 0x00065b10,lp
ram:00065e70  ld.bu 0x95[r29],r14
ram:00065e74  ld.w 0x90[r29],r12
ram:00065e78  shl 0x1,r14
ram:00065e7a  add r12,r14
ram:00065e7c  ld.h 0x0[r14],r7
ram:00065e80  mov 0x10a9004,r6
ram:00065e86  jarl 0x0005d608,lp
ram:00065e8a  mov r10,r27
ram:00065e8c  ld.w 0x2c[r29],r10
ram:00065e90  ld.h 0x48[r10],r16
ram:00065e94  ld.w 0x4c[r10],r15
ram:00065e98  movea 0x8,sp,r6
ram:00065e9c  mov 0x65ea8,lp
ram:00065ea2  mov r16,r7
ram:00065ea4  add r29,r7
ram:00065ea6  jmp [r15]
ram:00065ea8  ld.hu 0xc[sp],r28
ram:00065eac  ld.hu 0x0[r27],r13
ram:00065eb0  sub r13,r28
ram:00065eb2  mov r28,r11
ram:00065eb4  shr 0x1f,r11
ram:00065eb6  add r11,r28
ram:00065eb8  sar 0x1,r28
ram:00065eba  sxh r28
ram:00065ebc  cmp r0,r28
ram:00065ebe  bge 0x00065ec2
ram:00065ec0  mov 0x0,r28
ram:00065ec2  LAB_ram_00065ec2: ld.w 0x2c[r29],r10
ram:00065ec6  ld.h 0x48[r10],r14
ram:00065eca  ld.w 0x4c[r10],r13
ram:00065ece  mov sp,r6
ram:00065ed0  mov 0x65edc,lp
ram:00065ed6  mov r14,r7
ram:00065ed8  add r29,r7
ram:00065eda  jmp [r13]
ram:00065edc  ld.hu 0x6[sp],r16
ram:00065ee0  ld.hu 0x2[r27],r11
ram:00065ee4  sub r11,r16
ram:00065ee6  mov r16,r17
ram:00065ee8  shr 0x1f,r17
ram:00065eea  add r17,r16
ram:00065eec  sar 0x1,r16
ram:00065eee  sxh r16
ram:00065ef0  cmp r0,r16
ram:00065ef2  bge 0x00065ef6
ram:00065ef4  mov 0x0,r16
ram:00065ef6  LAB_ram_00065ef6: cmp r0,r27
ram:00065ef8  be 0x00065f12
ram:00065efa  ld.h 0x10[r29],r8
ram:00065efe  ld.h 0x12[r29],r9
ram:00065f02  mov r29,r6
ram:00065f04  add r28,r8
ram:00065f06  sxh r8
ram:00065f08  mov r27,r7
ram:00065f0a  add r16,r9
ram:00065f0c  sxh r9
ram:00065f0e  jarl 0x00065e2e,lp
ram:00065f12  LAB_ram_00065f12: ld.w 0x10[sp],r29
ram:00065f16  ld.w 0x1c[sp],lp
ram:00065f1a  ld.w 0x14[sp],r28
ram:00065f1e  ld.w 0x18[sp],r27
ram:00065f22  mov 0x1,r10
ram:00065f24  addi 0x20,sp,sp
ram:00065f28  jmp [lp]
*/
