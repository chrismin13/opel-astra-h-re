// CSubPanelBase_PaintAll @ ram:00066ab8  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CSubPanelBase_PaintAll(int param_1)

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
ram:00066ab8  addi -0xd8,sp,sp
ram:00066abc  st.w lp,0xd4[sp]
ram:00066ac0  st.w r28,0xd0[sp]
ram:00066ac4  st.w r29,0xcc[sp]
ram:00066ac8  movhi 0x108,r0,r17
ram:00066acc  ld.bu 0x860[r17],r17
ram:00066ad0  mov r6,r29
ram:00066ad2  cmp r0,r17
ram:00066ad4  bne 0x00066ada
ram:00066ad6  jr 0x00066c3e
ram:00066ada  LAB_ram_00066ada: ld.bu 0xc[r29],r16
ram:00066ade  cmp r0,r16
ram:00066ae0  bne 0x00066ae6
ram:00066ae2  jr 0x00066c3e
ram:00066ae6  LAB_ram_00066ae6: mov 0x1,r15
ram:00066ae8  movhi 0x108,r0,r1
ram:00066aec  st.b r15,0x862[r1]
ram:00066af0  ld.hu 0x14[r29],r14
ram:00066af4  cmp r0,r14
ram:00066af6  bne 0x00066afc
ram:00066af8  jr 0x00066c3e
ram:00066afc  LAB_ram_00066afc: ld.hu 0x16[r29],r13
ram:00066b00  cmp r0,r13
ram:00066b02  bne 0x00066b08
ram:00066b04  jr 0x00066c3e
ram:00066b08  LAB_ram_00066b08: movea 0x6c,sp,r6
ram:00066b0c  jarl 0x000b0e48,lp
ram:00066b10  ld.h 0x10[r29],r12
ram:00066b14  ld.hu 0x14[r29],r11
ram:00066b18  ld.h 0x12[r29],r16
ram:00066b1c  ld.hu 0x16[r29],r15
ram:00066b20  st.h r12,0x64[sp]
ram:00066b24  add r12,r11
ram:00066b26  st.h r16,0x66[sp]
ram:00066b2a  addi -0x1,r11,r17
ram:00066b2e  st.h r17,0x68[sp]
ram:00066b32  add r16,r15
ram:00066b34  addi -0x1,r15,r13
ram:00066b38  st.h r13,0x6a[sp]
ram:00066b3c  mov r29,r6
ram:00066b3e  movea 0x64,sp,r7
ram:00066b42  jarl 0x00066c8c,lp
ram:00066b46  ld.w 0x2c[r29],r12
ram:00066b4a  ld.h 0x60[r12],r11
ram:00066b4e  ld.w 0x64[r12],r10
ram:00066b52  mov 0x66b5e,lp
ram:00066b58  mov r11,r6
ram:00066b5a  add r29,r6
ram:00066b5c  jmp [r10]
ram:00066b5e  movea 0xc4,sp,r6
ram:00066b62  jarl 0x000385be,lp
ram:00066b66  movhi 0x108,r0,r10
ram:00066b6a  ld.w 0x878[r10],r7
ram:00066b6e  ld.w 0xc8[sp],r17
ram:00066b72  movea 0x878,r10,r10
ram:00066b76  ld.w 0x4[r10],r8
ram:00066b7a  ld.w 0xc4[sp],r9
ram:00066b7e  movea 0x4,sp,r6
ram:00066b82  st.w r17,0x0[sp]
ram:00066b86  jarl 0x00038638,lp
ram:00066b8a  ld.w 0x4[sp],r16
ram:00066b8e  cmp 0x5,r16
ram:00066b90  bc 0x00066bae
ram:00066b92  jarl 0x00008ac0,lp
ram:00066b96  ld.w 0xc4[sp],r13
ram:00066b9a  movhi 0x108,r0,r14
ram:00066b9e  st.w r13,0x878[r14]
ram:00066ba2  ld.w 0xc8[sp],r12
ram:00066ba6  movea 0x878,r14,r14
ram:00066baa  st.w r12,0x4[r14]
ram:00066bae  LAB_ram_00066bae: movhi 0x108,r0,r11
ram:00066bb2  ld.bu 0x861[r11],r11
ram:00066bb6  cmp r0,r11
ram:00066bb8  bne 0x00066c36
ram:00066bba  movea 0xc,sp,r6
ram:00066bbe  jarl 0x000b0e48,lp
ram:00066bc2  ld.h 0x10[sp],r10
ram:00066bc6  ld.h 0x12[sp],r17
ram:00066bca  ld.h 0x14[sp],r16
ram:00066bce  ld.h 0x16[sp],r15
ram:00066bd2  st.h r10,0x70[sp]
ram:00066bd6  st.h r17,0x72[sp]
ram:00066bda  st.h r16,0x74[sp]
ram:00066bde  st.h r15,0x76[sp]
ram:00066be2  movea 0x6c,sp,r6
ram:00066be6  jarl 0x000b0e28,lp
ram:00066bea  mov 0x0,r28
ram:00066bec  br 0x00066c2e
ram:00066bee  LAB_ram_00066bee: mov r28,r10
ram:00066bf0  shl 0x2,r10
ram:00066bf2  mov r10,r13
ram:00066bf4  add r29,r13
ram:00066bf6  ld.w 0x30[r13],r11
ram:00066bfa  movea 0x30,r29,r12
ram:00066bfe  mov r12,r17
ram:00066c00  add r17,r10
ram:00066c02  ld.w 0x2c[r11],r11
ram:00066c06  ld.w 0x0[r10],r6
ram:00066c0a  ld.h 0xa0[r11],r15
ram:00066c0e  ld.w 0xa4[r11],r13
ram:00066c12  mov 0x66c1e,lp
ram:00066c18  mov r15,r14
ram:00066c1a  add r14,r6
ram:00066c1c  jmp [r13]
ram:00066c1e  movhi 0x108,r0,r12
ram:00066c22  ld.bu 0x861[r12],r12
ram:00066c26  cmp r0,r12
ram:00066c28  bne 0x00066c36
ram:00066c2a  add 0x1,r28
ram:00066c2c  zxh r28
ram:00066c2e  LAB_ram_00066c2e: ld.hu 0x64[r29],r10
ram:00066c32  cmp r10,r28
ram:00066c34  bc 0x00066bee
ram:00066c36  LAB_ram_00066c36: movea 0x6c,sp,r6
ram:00066c3a  jarl 0x000b0e28,lp
ram:00066c3e  LAB_ram_00066c3e: ld.w 0xd0[sp],r28
ram:00066c42  ld.w 0xcc[sp],r29
ram:00066c46  ld.w 0xd4[sp],lp
ram:00066c4a  addi 0xd8,sp,sp
ram:00066c4e  jmp [lp]
*/
