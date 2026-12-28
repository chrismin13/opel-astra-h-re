// CLensItem_PaintAll @ ram:0004a512  (408 bytes)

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
ram:0004a512  addi -0xd8,sp,sp
ram:0004a516  st.w lp,0xd4[sp]
ram:0004a51a  st.w r28,0xd0[sp]
ram:0004a51e  st.w r29,0xcc[sp]
ram:0004a522  movhi 0x108,r0,r17
ram:0004a526  ld.bu 0x860[r17],r17
ram:0004a52a  mov r6,r29
ram:0004a52c  cmp r0,r17
ram:0004a52e  bne 0x0004a534
ram:0004a530  jr 0x0004a698
ram:0004a534  LAB_ram_0004a534: ld.bu 0xc[r29],r16
ram:0004a538  cmp r0,r16
ram:0004a53a  bne 0x0004a540
ram:0004a53c  jr 0x0004a698
ram:0004a540  LAB_ram_0004a540: mov 0x1,r15
ram:0004a542  movhi 0x108,r0,r1
ram:0004a546  st.b r15,0x862[r1]
ram:0004a54a  ld.hu 0x14[r29],r14
ram:0004a54e  cmp r0,r14
ram:0004a550  bne 0x0004a556
ram:0004a552  jr 0x0004a698
ram:0004a556  LAB_ram_0004a556: ld.hu 0x16[r29],r13
ram:0004a55a  cmp r0,r13
ram:0004a55c  bne 0x0004a562
ram:0004a55e  jr 0x0004a698
ram:0004a562  LAB_ram_0004a562: movea 0x6c,sp,r6
ram:0004a566  jarl 0x000b1cf8,lp
ram:0004a56a  ld.h 0x10[r29],r12
ram:0004a56e  ld.hu 0x14[r29],r11
ram:0004a572  ld.h 0x12[r29],r16
ram:0004a576  ld.hu 0x16[r29],r15
ram:0004a57a  st.h r12,0x64[sp]
ram:0004a57e  add r12,r11
ram:0004a580  st.h r16,0x66[sp]
ram:0004a584  addi -0x1,r11,r17
ram:0004a588  st.h r17,0x68[sp]
ram:0004a58c  add r16,r15
ram:0004a58e  addi -0x1,r15,r13
ram:0004a592  st.h r13,0x6a[sp]
ram:0004a596  mov r29,r6
ram:0004a598  movea 0x64,sp,r7
ram:0004a59c  jarl 0x00066dae,lp
ram:0004a5a0  ld.w 0x2c[r29],r12
ram:0004a5a4  ld.h 0x60[r12],r11
ram:0004a5a8  ld.w 0x64[r12],r10
ram:0004a5ac  mov 0x4a5b8,lp
ram:0004a5b2  mov r11,r6
ram:0004a5b4  add r29,r6
ram:0004a5b6  jmp [r10]
ram:0004a5b8  movea 0xc4,sp,r6
ram:0004a5bc  jarl 0x000385d0,lp
ram:0004a5c0  movhi 0x108,r0,r10
ram:0004a5c4  ld.w 0x878[r10],r7
ram:0004a5c8  ld.w 0xc8[sp],r17
ram:0004a5cc  movea 0x878,r10,r10
ram:0004a5d0  ld.w 0x4[r10],r8
ram:0004a5d4  ld.w 0xc4[sp],r9
ram:0004a5d8  movea 0x4,sp,r6
ram:0004a5dc  st.w r17,0x0[sp]
ram:0004a5e0  jarl 0x0003864a,lp
ram:0004a5e4  ld.w 0x4[sp],r16
ram:0004a5e8  cmp 0x5,r16
ram:0004a5ea  bc 0x0004a608
ram:0004a5ec  jarl 0x00008ac0,lp
ram:0004a5f0  ld.w 0xc4[sp],r13
ram:0004a5f4  movhi 0x108,r0,r14
ram:0004a5f8  st.w r13,0x878[r14]
ram:0004a5fc  ld.w 0xc8[sp],r12
ram:0004a600  movea 0x878,r14,r14
ram:0004a604  st.w r12,0x4[r14]
ram:0004a608  LAB_ram_0004a608: movhi 0x108,r0,r11
ram:0004a60c  ld.bu 0x861[r11],r11
ram:0004a610  cmp r0,r11
ram:0004a612  bne 0x0004a690
ram:0004a614  movea 0xc,sp,r6
ram:0004a618  jarl 0x000b1cf8,lp
ram:0004a61c  ld.h 0x10[sp],r10
ram:0004a620  ld.h 0x12[sp],r17
ram:0004a624  ld.h 0x14[sp],r16
ram:0004a628  ld.h 0x16[sp],r15
ram:0004a62c  st.h r10,0x70[sp]
ram:0004a630  st.h r17,0x72[sp]
ram:0004a634  st.h r16,0x74[sp]
ram:0004a638  st.h r15,0x76[sp]
ram:0004a63c  movea 0x6c,sp,r6
ram:0004a640  jarl 0x000b1cd8,lp
ram:0004a644  mov 0x0,r28
ram:0004a646  br 0x0004a688
ram:0004a648  LAB_ram_0004a648: mov r28,r10
ram:0004a64a  shl 0x2,r10
ram:0004a64c  mov r10,r13
ram:0004a64e  add r29,r13
ram:0004a650  ld.w 0x30[r13],r11
ram:0004a654  movea 0x30,r29,r12
ram:0004a658  mov r12,r17
ram:0004a65a  add r17,r10
ram:0004a65c  ld.w 0x2c[r11],r11
ram:0004a660  ld.w 0x0[r10],r6
ram:0004a664  ld.h 0xa0[r11],r15
ram:0004a668  ld.w 0xa4[r11],r13
ram:0004a66c  mov 0x4a678,lp
ram:0004a672  mov r15,r14
ram:0004a674  add r14,r6
ram:0004a676  jmp [r13]
ram:0004a678  movhi 0x108,r0,r12
ram:0004a67c  ld.bu 0x861[r12],r12
ram:0004a680  cmp r0,r12
ram:0004a682  bne 0x0004a690
ram:0004a684  add 0x1,r28
ram:0004a686  zxh r28
ram:0004a688  LAB_ram_0004a688: ld.hu 0x64[r29],r10
ram:0004a68c  cmp r10,r28
ram:0004a68e  bc 0x0004a648
ram:0004a690  LAB_ram_0004a690: movea 0x6c,sp,r6
ram:0004a694  jarl 0x000b1cd8,lp
ram:0004a698  LAB_ram_0004a698: ld.w 0xd0[sp],r28
ram:0004a69c  ld.w 0xcc[sp],r29
ram:0004a6a0  ld.w 0xd4[sp],lp
ram:0004a6a4  addi 0xd8,sp,sp
ram:0004a6a8  jmp [lp]
*/
