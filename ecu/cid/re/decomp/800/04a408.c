// CLensItem_PaintAll @ ram:0004a408  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CLensItem_PaintAll(int param_1)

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
ram:0004a408  addi -0xd8,sp,sp
ram:0004a40c  st.w lp,0xd4[sp]
ram:0004a410  st.w r28,0xd0[sp]
ram:0004a414  st.w r29,0xcc[sp]
ram:0004a418  movhi 0x108,r0,r17
ram:0004a41c  ld.bu 0x860[r17],r17
ram:0004a420  mov r6,r29
ram:0004a422  cmp r0,r17
ram:0004a424  bne 0x0004a42a
ram:0004a426  jr 0x0004a58e
ram:0004a42a  LAB_ram_0004a42a: ld.bu 0xc[r29],r16
ram:0004a42e  cmp r0,r16
ram:0004a430  bne 0x0004a436
ram:0004a432  jr 0x0004a58e
ram:0004a436  LAB_ram_0004a436: mov 0x1,r15
ram:0004a438  movhi 0x108,r0,r1
ram:0004a43c  st.b r15,0x862[r1]
ram:0004a440  ld.hu 0x14[r29],r14
ram:0004a444  cmp r0,r14
ram:0004a446  bne 0x0004a44c
ram:0004a448  jr 0x0004a58e
ram:0004a44c  LAB_ram_0004a44c: ld.hu 0x16[r29],r13
ram:0004a450  cmp r0,r13
ram:0004a452  bne 0x0004a458
ram:0004a454  jr 0x0004a58e
ram:0004a458  LAB_ram_0004a458: movea 0x6c,sp,r6
ram:0004a45c  jarl 0x000b0e48,lp
ram:0004a460  ld.h 0x10[r29],r12
ram:0004a464  ld.hu 0x14[r29],r11
ram:0004a468  ld.h 0x12[r29],r16
ram:0004a46c  ld.hu 0x16[r29],r15
ram:0004a470  st.h r12,0x64[sp]
ram:0004a474  add r12,r11
ram:0004a476  st.h r16,0x66[sp]
ram:0004a47a  addi -0x1,r11,r17
ram:0004a47e  st.h r17,0x68[sp]
ram:0004a482  add r16,r15
ram:0004a484  addi -0x1,r15,r13
ram:0004a488  st.h r13,0x6a[sp]
ram:0004a48c  mov r29,r6
ram:0004a48e  movea 0x64,sp,r7
ram:0004a492  jarl 0x00066c8c,lp
ram:0004a496  ld.w 0x2c[r29],r12
ram:0004a49a  ld.h 0x60[r12],r11
ram:0004a49e  ld.w 0x64[r12],r10
ram:0004a4a2  mov 0x4a4ae,lp
ram:0004a4a8  mov r11,r6
ram:0004a4aa  add r29,r6
ram:0004a4ac  jmp [r10]
ram:0004a4ae  movea 0xc4,sp,r6
ram:0004a4b2  jarl 0x000385be,lp
ram:0004a4b6  movhi 0x108,r0,r10
ram:0004a4ba  ld.w 0x878[r10],r7
ram:0004a4be  ld.w 0xc8[sp],r17
ram:0004a4c2  movea 0x878,r10,r10
ram:0004a4c6  ld.w 0x4[r10],r8
ram:0004a4ca  ld.w 0xc4[sp],r9
ram:0004a4ce  movea 0x4,sp,r6
ram:0004a4d2  st.w r17,0x0[sp]
ram:0004a4d6  jarl 0x00038638,lp
ram:0004a4da  ld.w 0x4[sp],r16
ram:0004a4de  cmp 0x5,r16
ram:0004a4e0  bc 0x0004a4fe
ram:0004a4e2  jarl 0x00008ac0,lp
ram:0004a4e6  ld.w 0xc4[sp],r13
ram:0004a4ea  movhi 0x108,r0,r14
ram:0004a4ee  st.w r13,0x878[r14]
ram:0004a4f2  ld.w 0xc8[sp],r12
ram:0004a4f6  movea 0x878,r14,r14
ram:0004a4fa  st.w r12,0x4[r14]
ram:0004a4fe  LAB_ram_0004a4fe: movhi 0x108,r0,r11
ram:0004a502  ld.bu 0x861[r11],r11
ram:0004a506  cmp r0,r11
ram:0004a508  bne 0x0004a586
ram:0004a50a  movea 0xc,sp,r6
ram:0004a50e  jarl 0x000b0e48,lp
ram:0004a512  ld.h 0x10[sp],r10
ram:0004a516  ld.h 0x12[sp],r17
ram:0004a51a  ld.h 0x14[sp],r16
ram:0004a51e  ld.h 0x16[sp],r15
ram:0004a522  st.h r10,0x70[sp]
ram:0004a526  st.h r17,0x72[sp]
ram:0004a52a  st.h r16,0x74[sp]
ram:0004a52e  st.h r15,0x76[sp]
ram:0004a532  movea 0x6c,sp,r6
ram:0004a536  jarl 0x000b0e28,lp
ram:0004a53a  mov 0x0,r28
ram:0004a53c  br 0x0004a57e
ram:0004a53e  LAB_ram_0004a53e: mov r28,r10
ram:0004a540  shl 0x2,r10
ram:0004a542  mov r10,r13
ram:0004a544  add r29,r13
ram:0004a546  ld.w 0x30[r13],r11
ram:0004a54a  movea 0x30,r29,r12
ram:0004a54e  mov r12,r17
ram:0004a550  add r17,r10
ram:0004a552  ld.w 0x2c[r11],r11
ram:0004a556  ld.w 0x0[r10],r6
ram:0004a55a  ld.h 0xa0[r11],r15
ram:0004a55e  ld.w 0xa4[r11],r13
ram:0004a562  mov 0x4a56e,lp
ram:0004a568  mov r15,r14
ram:0004a56a  add r14,r6
ram:0004a56c  jmp [r13]
ram:0004a56e  movhi 0x108,r0,r12
ram:0004a572  ld.bu 0x861[r12],r12
ram:0004a576  cmp r0,r12
ram:0004a578  bne 0x0004a586
ram:0004a57a  add 0x1,r28
ram:0004a57c  zxh r28
ram:0004a57e  LAB_ram_0004a57e: ld.hu 0x64[r29],r10
ram:0004a582  cmp r10,r28
ram:0004a584  bc 0x0004a53e
ram:0004a586  LAB_ram_0004a586: movea 0x6c,sp,r6
ram:0004a58a  jarl 0x000b0e28,lp
ram:0004a58e  LAB_ram_0004a58e: ld.w 0xd0[sp],r28
ram:0004a592  ld.w 0xcc[sp],r29
ram:0004a596  ld.w 0xd4[sp],lp
ram:0004a59a  addi 0xd8,sp,sp
ram:0004a59e  jmp [lp]
*/
