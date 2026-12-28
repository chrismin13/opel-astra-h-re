// CText_PaintAll @ ram:0005c450  (408 bytes)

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
ram:0005c450  addi -0xd8,sp,sp
ram:0005c454  st.w lp,0xd4[sp]
ram:0005c458  st.w r28,0xd0[sp]
ram:0005c45c  st.w r29,0xcc[sp]
ram:0005c460  movhi 0x108,r0,r17
ram:0005c464  ld.bu 0x860[r17],r17
ram:0005c468  mov r6,r29
ram:0005c46a  cmp r0,r17
ram:0005c46c  bne 0x0005c472
ram:0005c46e  jr 0x0005c5d6
ram:0005c472  LAB_ram_0005c472: ld.bu 0xc[r29],r16
ram:0005c476  cmp r0,r16
ram:0005c478  bne 0x0005c47e
ram:0005c47a  jr 0x0005c5d6
ram:0005c47e  LAB_ram_0005c47e: mov 0x1,r15
ram:0005c480  movhi 0x108,r0,r1
ram:0005c484  st.b r15,0x862[r1]
ram:0005c488  ld.hu 0x14[r29],r14
ram:0005c48c  cmp r0,r14
ram:0005c48e  bne 0x0005c494
ram:0005c490  jr 0x0005c5d6
ram:0005c494  LAB_ram_0005c494: ld.hu 0x16[r29],r13
ram:0005c498  cmp r0,r13
ram:0005c49a  bne 0x0005c4a0
ram:0005c49c  jr 0x0005c5d6
ram:0005c4a0  LAB_ram_0005c4a0: movea 0x6c,sp,r6
ram:0005c4a4  jarl 0x000b0e48,lp
ram:0005c4a8  ld.h 0x10[r29],r12
ram:0005c4ac  ld.hu 0x14[r29],r11
ram:0005c4b0  ld.h 0x12[r29],r16
ram:0005c4b4  ld.hu 0x16[r29],r15
ram:0005c4b8  st.h r12,0x64[sp]
ram:0005c4bc  add r12,r11
ram:0005c4be  st.h r16,0x66[sp]
ram:0005c4c2  addi -0x1,r11,r17
ram:0005c4c6  st.h r17,0x68[sp]
ram:0005c4ca  add r16,r15
ram:0005c4cc  addi -0x1,r15,r13
ram:0005c4d0  st.h r13,0x6a[sp]
ram:0005c4d4  mov r29,r6
ram:0005c4d6  movea 0x64,sp,r7
ram:0005c4da  jarl 0x00066c8c,lp
ram:0005c4de  ld.w 0x2c[r29],r12
ram:0005c4e2  ld.h 0x60[r12],r11
ram:0005c4e6  ld.w 0x64[r12],r10
ram:0005c4ea  mov 0x5c4f6,lp
ram:0005c4f0  mov r11,r6
ram:0005c4f2  add r29,r6
ram:0005c4f4  jmp [r10]
ram:0005c4f6  movea 0xc4,sp,r6
ram:0005c4fa  jarl 0x000385be,lp
ram:0005c4fe  movhi 0x108,r0,r10
ram:0005c502  ld.w 0x878[r10],r7
ram:0005c506  ld.w 0xc8[sp],r17
ram:0005c50a  movea 0x878,r10,r10
ram:0005c50e  ld.w 0x4[r10],r8
ram:0005c512  ld.w 0xc4[sp],r9
ram:0005c516  movea 0x4,sp,r6
ram:0005c51a  st.w r17,0x0[sp]
ram:0005c51e  jarl 0x00038638,lp
ram:0005c522  ld.w 0x4[sp],r16
ram:0005c526  cmp 0x5,r16
ram:0005c528  bc 0x0005c546
ram:0005c52a  jarl 0x00008ac0,lp
ram:0005c52e  ld.w 0xc4[sp],r13
ram:0005c532  movhi 0x108,r0,r14
ram:0005c536  st.w r13,0x878[r14]
ram:0005c53a  ld.w 0xc8[sp],r12
ram:0005c53e  movea 0x878,r14,r14
ram:0005c542  st.w r12,0x4[r14]
ram:0005c546  LAB_ram_0005c546: movhi 0x108,r0,r11
ram:0005c54a  ld.bu 0x861[r11],r11
ram:0005c54e  cmp r0,r11
ram:0005c550  bne 0x0005c5ce
ram:0005c552  movea 0xc,sp,r6
ram:0005c556  jarl 0x000b0e48,lp
ram:0005c55a  ld.h 0x10[sp],r10
ram:0005c55e  ld.h 0x12[sp],r17
ram:0005c562  ld.h 0x14[sp],r16
ram:0005c566  ld.h 0x16[sp],r15
ram:0005c56a  st.h r10,0x70[sp]
ram:0005c56e  st.h r17,0x72[sp]
ram:0005c572  st.h r16,0x74[sp]
ram:0005c576  st.h r15,0x76[sp]
ram:0005c57a  movea 0x6c,sp,r6
ram:0005c57e  jarl 0x000b0e28,lp
ram:0005c582  mov 0x0,r28
ram:0005c584  br 0x0005c5c6
ram:0005c586  LAB_ram_0005c586: mov r28,r10
ram:0005c588  shl 0x2,r10
ram:0005c58a  mov r10,r13
ram:0005c58c  add r29,r13
ram:0005c58e  ld.w 0x30[r13],r11
ram:0005c592  movea 0x30,r29,r12
ram:0005c596  mov r12,r17
ram:0005c598  add r17,r10
ram:0005c59a  ld.w 0x2c[r11],r11
ram:0005c59e  ld.w 0x0[r10],r6
ram:0005c5a2  ld.h 0xa0[r11],r15
ram:0005c5a6  ld.w 0xa4[r11],r13
ram:0005c5aa  mov 0x5c5b6,lp
ram:0005c5b0  mov r15,r14
ram:0005c5b2  add r14,r6
ram:0005c5b4  jmp [r13]
ram:0005c5b6  movhi 0x108,r0,r12
ram:0005c5ba  ld.bu 0x861[r12],r12
ram:0005c5be  cmp r0,r12
ram:0005c5c0  bne 0x0005c5ce
ram:0005c5c2  add 0x1,r28
ram:0005c5c4  zxh r28
ram:0005c5c6  LAB_ram_0005c5c6: ld.hu 0x64[r29],r10
ram:0005c5ca  cmp r10,r28
ram:0005c5cc  bc 0x0005c586
ram:0005c5ce  LAB_ram_0005c5ce: movea 0x6c,sp,r6
ram:0005c5d2  jarl 0x000b0e28,lp
ram:0005c5d6  LAB_ram_0005c5d6: ld.w 0xd0[sp],r28
ram:0005c5da  ld.w 0xcc[sp],r29
ram:0005c5de  ld.w 0xd4[sp],lp
ram:0005c5e2  addi 0xd8,sp,sp
ram:0005c5e6  jmp [lp]
*/
