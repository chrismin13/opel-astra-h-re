// CSubPanelBase_PaintAll @ ram:00066bda  (408 bytes)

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
ram:00066bda  addi -0xd8,sp,sp
ram:00066bde  st.w lp,0xd4[sp]
ram:00066be2  st.w r28,0xd0[sp]
ram:00066be6  st.w r29,0xcc[sp]
ram:00066bea  movhi 0x108,r0,r17
ram:00066bee  ld.bu 0x860[r17],r17
ram:00066bf2  mov r6,r29
ram:00066bf4  cmp r0,r17
ram:00066bf6  bne 0x00066bfc
ram:00066bf8  jr 0x00066d60
ram:00066bfc  LAB_ram_00066bfc: ld.bu 0xc[r29],r16
ram:00066c00  cmp r0,r16
ram:00066c02  bne 0x00066c08
ram:00066c04  jr 0x00066d60
ram:00066c08  LAB_ram_00066c08: mov 0x1,r15
ram:00066c0a  movhi 0x108,r0,r1
ram:00066c0e  st.b r15,0x862[r1]
ram:00066c12  ld.hu 0x14[r29],r14
ram:00066c16  cmp r0,r14
ram:00066c18  bne 0x00066c1e
ram:00066c1a  jr 0x00066d60
ram:00066c1e  LAB_ram_00066c1e: ld.hu 0x16[r29],r13
ram:00066c22  cmp r0,r13
ram:00066c24  bne 0x00066c2a
ram:00066c26  jr 0x00066d60
ram:00066c2a  LAB_ram_00066c2a: movea 0x6c,sp,r6
ram:00066c2e  jarl 0x000b1cf8,lp
ram:00066c32  ld.h 0x10[r29],r12
ram:00066c36  ld.hu 0x14[r29],r11
ram:00066c3a  ld.h 0x12[r29],r16
ram:00066c3e  ld.hu 0x16[r29],r15
ram:00066c42  st.h r12,0x64[sp]
ram:00066c46  add r12,r11
ram:00066c48  st.h r16,0x66[sp]
ram:00066c4c  addi -0x1,r11,r17
ram:00066c50  st.h r17,0x68[sp]
ram:00066c54  add r16,r15
ram:00066c56  addi -0x1,r15,r13
ram:00066c5a  st.h r13,0x6a[sp]
ram:00066c5e  mov r29,r6
ram:00066c60  movea 0x64,sp,r7
ram:00066c64  jarl 0x00066dae,lp
ram:00066c68  ld.w 0x2c[r29],r12
ram:00066c6c  ld.h 0x60[r12],r11
ram:00066c70  ld.w 0x64[r12],r10
ram:00066c74  mov 0x66c80,lp
ram:00066c7a  mov r11,r6
ram:00066c7c  add r29,r6
ram:00066c7e  jmp [r10]
ram:00066c80  movea 0xc4,sp,r6
ram:00066c84  jarl 0x000385d0,lp
ram:00066c88  movhi 0x108,r0,r10
ram:00066c8c  ld.w 0x878[r10],r7
ram:00066c90  ld.w 0xc8[sp],r17
ram:00066c94  movea 0x878,r10,r10
ram:00066c98  ld.w 0x4[r10],r8
ram:00066c9c  ld.w 0xc4[sp],r9
ram:00066ca0  movea 0x4,sp,r6
ram:00066ca4  st.w r17,0x0[sp]
ram:00066ca8  jarl 0x0003864a,lp
ram:00066cac  ld.w 0x4[sp],r16
ram:00066cb0  cmp 0x5,r16
ram:00066cb2  bc 0x00066cd0
ram:00066cb4  jarl 0x00008ac0,lp
ram:00066cb8  ld.w 0xc4[sp],r13
ram:00066cbc  movhi 0x108,r0,r14
ram:00066cc0  st.w r13,0x878[r14]
ram:00066cc4  ld.w 0xc8[sp],r12
ram:00066cc8  movea 0x878,r14,r14
ram:00066ccc  st.w r12,0x4[r14]
ram:00066cd0  LAB_ram_00066cd0: movhi 0x108,r0,r11
ram:00066cd4  ld.bu 0x861[r11],r11
ram:00066cd8  cmp r0,r11
ram:00066cda  bne 0x00066d58
ram:00066cdc  movea 0xc,sp,r6
ram:00066ce0  jarl 0x000b1cf8,lp
ram:00066ce4  ld.h 0x10[sp],r10
ram:00066ce8  ld.h 0x12[sp],r17
ram:00066cec  ld.h 0x14[sp],r16
ram:00066cf0  ld.h 0x16[sp],r15
ram:00066cf4  st.h r10,0x70[sp]
ram:00066cf8  st.h r17,0x72[sp]
ram:00066cfc  st.h r16,0x74[sp]
ram:00066d00  st.h r15,0x76[sp]
ram:00066d04  movea 0x6c,sp,r6
ram:00066d08  jarl 0x000b1cd8,lp
ram:00066d0c  mov 0x0,r28
ram:00066d0e  br 0x00066d50
ram:00066d10  LAB_ram_00066d10: mov r28,r10
ram:00066d12  shl 0x2,r10
ram:00066d14  mov r10,r13
ram:00066d16  add r29,r13
ram:00066d18  ld.w 0x30[r13],r11
ram:00066d1c  movea 0x30,r29,r12
ram:00066d20  mov r12,r17
ram:00066d22  add r17,r10
ram:00066d24  ld.w 0x2c[r11],r11
ram:00066d28  ld.w 0x0[r10],r6
ram:00066d2c  ld.h 0xa0[r11],r15
ram:00066d30  ld.w 0xa4[r11],r13
ram:00066d34  mov 0x66d40,lp
ram:00066d3a  mov r15,r14
ram:00066d3c  add r14,r6
ram:00066d3e  jmp [r13]
ram:00066d40  movhi 0x108,r0,r12
ram:00066d44  ld.bu 0x861[r12],r12
ram:00066d48  cmp r0,r12
ram:00066d4a  bne 0x00066d58
ram:00066d4c  add 0x1,r28
ram:00066d4e  zxh r28
ram:00066d50  LAB_ram_00066d50: ld.hu 0x64[r29],r10
ram:00066d54  cmp r10,r28
ram:00066d56  bc 0x00066d10
ram:00066d58  LAB_ram_00066d58: movea 0x6c,sp,r6
ram:00066d5c  jarl 0x000b1cd8,lp
ram:00066d60  LAB_ram_00066d60: ld.w 0xd0[sp],r28
ram:00066d64  ld.w 0xcc[sp],r29
ram:00066d68  ld.w 0xd4[sp],lp
ram:00066d6c  addi 0xd8,sp,sp
ram:00066d70  jmp [lp]
*/
