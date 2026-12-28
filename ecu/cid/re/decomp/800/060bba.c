// CTextBaseWnd_PaintAll @ ram:00060bba  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CTextBaseWnd_PaintAll(int param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_d4 [2];
  undefined1 auStack_cc [4];
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((((DAT_ram_01080860 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01080862 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    GUI_SaveContext(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    Gfx_SetClip(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    cputime_now(&uStack_14);
    cputime_diff(auStack_d4,g_display_last_kick,DAT_ram_0108087c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      os_schedule();
      g_display_last_kick = uStack_14;
      DAT_ram_0108087c = uStack_10;
    }
    if (DAT_ram_01080861 == '\0') {
      GUI_SaveContext(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      GUI_RestoreContext(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01080861 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    GUI_RestoreContext(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:00060bba  addi -0xd8,sp,sp
ram:00060bbe  st.w lp,0xd4[sp]
ram:00060bc2  st.w r28,0xd0[sp]
ram:00060bc6  st.w r29,0xcc[sp]
ram:00060bca  movhi 0x108,r0,r17
ram:00060bce  ld.bu 0x860[r17],r17
ram:00060bd2  mov r6,r29
ram:00060bd4  cmp r0,r17
ram:00060bd6  bne 0x00060bdc
ram:00060bd8  jr 0x00060d40
ram:00060bdc  LAB_ram_00060bdc: ld.bu 0xc[r29],r16
ram:00060be0  cmp r0,r16
ram:00060be2  bne 0x00060be8
ram:00060be4  jr 0x00060d40
ram:00060be8  LAB_ram_00060be8: mov 0x1,r15
ram:00060bea  movhi 0x108,r0,r1
ram:00060bee  st.b r15,0x862[r1]
ram:00060bf2  ld.hu 0x14[r29],r14
ram:00060bf6  cmp r0,r14
ram:00060bf8  bne 0x00060bfe
ram:00060bfa  jr 0x00060d40
ram:00060bfe  LAB_ram_00060bfe: ld.hu 0x16[r29],r13
ram:00060c02  cmp r0,r13
ram:00060c04  bne 0x00060c0a
ram:00060c06  jr 0x00060d40
ram:00060c0a  LAB_ram_00060c0a: movea 0x6c,sp,r6
ram:00060c0e  jarl 0x000b0e48,lp
ram:00060c12  ld.h 0x10[r29],r12
ram:00060c16  ld.hu 0x14[r29],r11
ram:00060c1a  ld.h 0x12[r29],r16
ram:00060c1e  ld.hu 0x16[r29],r15
ram:00060c22  st.h r12,0x64[sp]
ram:00060c26  add r12,r11
ram:00060c28  st.h r16,0x66[sp]
ram:00060c2c  addi -0x1,r11,r17
ram:00060c30  st.h r17,0x68[sp]
ram:00060c34  add r16,r15
ram:00060c36  addi -0x1,r15,r13
ram:00060c3a  st.h r13,0x6a[sp]
ram:00060c3e  mov r29,r6
ram:00060c40  movea 0x64,sp,r7
ram:00060c44  jarl 0x00066c8c,lp
ram:00060c48  ld.w 0x2c[r29],r12
ram:00060c4c  ld.h 0x60[r12],r11
ram:00060c50  ld.w 0x64[r12],r10
ram:00060c54  mov 0x60c60,lp
ram:00060c5a  mov r11,r6
ram:00060c5c  add r29,r6
ram:00060c5e  jmp [r10]
ram:00060c60  movea 0xc4,sp,r6
ram:00060c64  jarl 0x000385be,lp
ram:00060c68  movhi 0x108,r0,r10
ram:00060c6c  ld.w 0x878[r10],r7
ram:00060c70  ld.w 0xc8[sp],r17
ram:00060c74  movea 0x878,r10,r10
ram:00060c78  ld.w 0x4[r10],r8
ram:00060c7c  ld.w 0xc4[sp],r9
ram:00060c80  movea 0x4,sp,r6
ram:00060c84  st.w r17,0x0[sp]
ram:00060c88  jarl 0x00038638,lp
ram:00060c8c  ld.w 0x4[sp],r16
ram:00060c90  cmp 0x5,r16
ram:00060c92  bc 0x00060cb0
ram:00060c94  jarl 0x00008ac0,lp
ram:00060c98  ld.w 0xc4[sp],r13
ram:00060c9c  movhi 0x108,r0,r14
ram:00060ca0  st.w r13,0x878[r14]
ram:00060ca4  ld.w 0xc8[sp],r12
ram:00060ca8  movea 0x878,r14,r14
ram:00060cac  st.w r12,0x4[r14]
ram:00060cb0  LAB_ram_00060cb0: movhi 0x108,r0,r11
ram:00060cb4  ld.bu 0x861[r11],r11
ram:00060cb8  cmp r0,r11
ram:00060cba  bne 0x00060d38
ram:00060cbc  movea 0xc,sp,r6
ram:00060cc0  jarl 0x000b0e48,lp
ram:00060cc4  ld.h 0x10[sp],r10
ram:00060cc8  ld.h 0x12[sp],r17
ram:00060ccc  ld.h 0x14[sp],r16
ram:00060cd0  ld.h 0x16[sp],r15
ram:00060cd4  st.h r10,0x70[sp]
ram:00060cd8  st.h r17,0x72[sp]
ram:00060cdc  st.h r16,0x74[sp]
ram:00060ce0  st.h r15,0x76[sp]
ram:00060ce4  movea 0x6c,sp,r6
ram:00060ce8  jarl 0x000b0e28,lp
ram:00060cec  mov 0x0,r28
ram:00060cee  br 0x00060d30
ram:00060cf0  LAB_ram_00060cf0: mov r28,r10
ram:00060cf2  shl 0x2,r10
ram:00060cf4  mov r10,r13
ram:00060cf6  add r29,r13
ram:00060cf8  ld.w 0x30[r13],r11
ram:00060cfc  movea 0x30,r29,r12
ram:00060d00  mov r12,r17
ram:00060d02  add r17,r10
ram:00060d04  ld.w 0x2c[r11],r11
ram:00060d08  ld.w 0x0[r10],r6
ram:00060d0c  ld.h 0xa0[r11],r15
ram:00060d10  ld.w 0xa4[r11],r13
ram:00060d14  mov 0x60d20,lp
ram:00060d1a  mov r15,r14
ram:00060d1c  add r14,r6
ram:00060d1e  jmp [r13]
ram:00060d20  movhi 0x108,r0,r12
ram:00060d24  ld.bu 0x861[r12],r12
ram:00060d28  cmp r0,r12
ram:00060d2a  bne 0x00060d38
ram:00060d2c  add 0x1,r28
ram:00060d2e  zxh r28
ram:00060d30  LAB_ram_00060d30: ld.hu 0x64[r29],r10
ram:00060d34  cmp r10,r28
ram:00060d36  bc 0x00060cf0
ram:00060d38  LAB_ram_00060d38: movea 0x6c,sp,r6
ram:00060d3c  jarl 0x000b0e28,lp
ram:00060d40  LAB_ram_00060d40: ld.w 0xd0[sp],r28
ram:00060d44  ld.w 0xcc[sp],r29
ram:00060d48  ld.w 0xd4[sp],lp
ram:00060d4c  addi 0xd8,sp,sp
ram:00060d50  jmp [lp]
*/
