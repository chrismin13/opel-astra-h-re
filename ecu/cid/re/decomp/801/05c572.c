// CText_PaintAll @ ram:0005c572  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CText_PaintAll(int param_1)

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
ram:0005c572  addi -0xd8,sp,sp
ram:0005c576  st.w lp,0xd4[sp]
ram:0005c57a  st.w r28,0xd0[sp]
ram:0005c57e  st.w r29,0xcc[sp]
ram:0005c582  movhi 0x108,r0,r17
ram:0005c586  ld.bu 0x860[r17],r17
ram:0005c58a  mov r6,r29
ram:0005c58c  cmp r0,r17
ram:0005c58e  bne 0x0005c594
ram:0005c590  jr 0x0005c6f8
ram:0005c594  LAB_ram_0005c594: ld.bu 0xc[r29],r16
ram:0005c598  cmp r0,r16
ram:0005c59a  bne 0x0005c5a0
ram:0005c59c  jr 0x0005c6f8
ram:0005c5a0  LAB_ram_0005c5a0: mov 0x1,r15
ram:0005c5a2  movhi 0x108,r0,r1
ram:0005c5a6  st.b r15,0x862[r1]
ram:0005c5aa  ld.hu 0x14[r29],r14
ram:0005c5ae  cmp r0,r14
ram:0005c5b0  bne 0x0005c5b6
ram:0005c5b2  jr 0x0005c6f8
ram:0005c5b6  LAB_ram_0005c5b6: ld.hu 0x16[r29],r13
ram:0005c5ba  cmp r0,r13
ram:0005c5bc  bne 0x0005c5c2
ram:0005c5be  jr 0x0005c6f8
ram:0005c5c2  LAB_ram_0005c5c2: movea 0x6c,sp,r6
ram:0005c5c6  jarl 0x000b1cf8,lp
ram:0005c5ca  ld.h 0x10[r29],r12
ram:0005c5ce  ld.hu 0x14[r29],r11
ram:0005c5d2  ld.h 0x12[r29],r16
ram:0005c5d6  ld.hu 0x16[r29],r15
ram:0005c5da  st.h r12,0x64[sp]
ram:0005c5de  add r12,r11
ram:0005c5e0  st.h r16,0x66[sp]
ram:0005c5e4  addi -0x1,r11,r17
ram:0005c5e8  st.h r17,0x68[sp]
ram:0005c5ec  add r16,r15
ram:0005c5ee  addi -0x1,r15,r13
ram:0005c5f2  st.h r13,0x6a[sp]
ram:0005c5f6  mov r29,r6
ram:0005c5f8  movea 0x64,sp,r7
ram:0005c5fc  jarl 0x00066dae,lp
ram:0005c600  ld.w 0x2c[r29],r12
ram:0005c604  ld.h 0x60[r12],r11
ram:0005c608  ld.w 0x64[r12],r10
ram:0005c60c  mov 0x5c618,lp
ram:0005c612  mov r11,r6
ram:0005c614  add r29,r6
ram:0005c616  jmp [r10]
ram:0005c618  movea 0xc4,sp,r6
ram:0005c61c  jarl 0x000385d0,lp
ram:0005c620  movhi 0x108,r0,r10
ram:0005c624  ld.w 0x878[r10],r7
ram:0005c628  ld.w 0xc8[sp],r17
ram:0005c62c  movea 0x878,r10,r10
ram:0005c630  ld.w 0x4[r10],r8
ram:0005c634  ld.w 0xc4[sp],r9
ram:0005c638  movea 0x4,sp,r6
ram:0005c63c  st.w r17,0x0[sp]
ram:0005c640  jarl 0x0003864a,lp
ram:0005c644  ld.w 0x4[sp],r16
ram:0005c648  cmp 0x5,r16
ram:0005c64a  bc 0x0005c668
ram:0005c64c  jarl 0x00008ac0,lp
ram:0005c650  ld.w 0xc4[sp],r13
ram:0005c654  movhi 0x108,r0,r14
ram:0005c658  st.w r13,0x878[r14]
ram:0005c65c  ld.w 0xc8[sp],r12
ram:0005c660  movea 0x878,r14,r14
ram:0005c664  st.w r12,0x4[r14]
ram:0005c668  LAB_ram_0005c668: movhi 0x108,r0,r11
ram:0005c66c  ld.bu 0x861[r11],r11
ram:0005c670  cmp r0,r11
ram:0005c672  bne 0x0005c6f0
ram:0005c674  movea 0xc,sp,r6
ram:0005c678  jarl 0x000b1cf8,lp
ram:0005c67c  ld.h 0x10[sp],r10
ram:0005c680  ld.h 0x12[sp],r17
ram:0005c684  ld.h 0x14[sp],r16
ram:0005c688  ld.h 0x16[sp],r15
ram:0005c68c  st.h r10,0x70[sp]
ram:0005c690  st.h r17,0x72[sp]
ram:0005c694  st.h r16,0x74[sp]
ram:0005c698  st.h r15,0x76[sp]
ram:0005c69c  movea 0x6c,sp,r6
ram:0005c6a0  jarl 0x000b1cd8,lp
ram:0005c6a4  mov 0x0,r28
ram:0005c6a6  br 0x0005c6e8
ram:0005c6a8  LAB_ram_0005c6a8: mov r28,r10
ram:0005c6aa  shl 0x2,r10
ram:0005c6ac  mov r10,r13
ram:0005c6ae  add r29,r13
ram:0005c6b0  ld.w 0x30[r13],r11
ram:0005c6b4  movea 0x30,r29,r12
ram:0005c6b8  mov r12,r17
ram:0005c6ba  add r17,r10
ram:0005c6bc  ld.w 0x2c[r11],r11
ram:0005c6c0  ld.w 0x0[r10],r6
ram:0005c6c4  ld.h 0xa0[r11],r15
ram:0005c6c8  ld.w 0xa4[r11],r13
ram:0005c6cc  mov 0x5c6d8,lp
ram:0005c6d2  mov r15,r14
ram:0005c6d4  add r14,r6
ram:0005c6d6  jmp [r13]
ram:0005c6d8  movhi 0x108,r0,r12
ram:0005c6dc  ld.bu 0x861[r12],r12
ram:0005c6e0  cmp r0,r12
ram:0005c6e2  bne 0x0005c6f0
ram:0005c6e4  add 0x1,r28
ram:0005c6e6  zxh r28
ram:0005c6e8  LAB_ram_0005c6e8: ld.hu 0x64[r29],r10
ram:0005c6ec  cmp r10,r28
ram:0005c6ee  bc 0x0005c6a8
ram:0005c6f0  LAB_ram_0005c6f0: movea 0x6c,sp,r6
ram:0005c6f4  jarl 0x000b1cd8,lp
ram:0005c6f8  LAB_ram_0005c6f8: ld.w 0xd0[sp],r28
ram:0005c6fc  ld.w 0xcc[sp],r29
ram:0005c700  ld.w 0xd4[sp],lp
ram:0005c704  addi 0xd8,sp,sp
ram:0005c708  jmp [lp]
*/
