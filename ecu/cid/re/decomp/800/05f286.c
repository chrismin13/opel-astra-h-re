// CMenuItem_PaintAll @ ram:0005f286  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CMenuItem_PaintAll(int param_1)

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
ram:0005f286  addi -0xd8,sp,sp
ram:0005f28a  st.w lp,0xd4[sp]
ram:0005f28e  st.w r28,0xd0[sp]
ram:0005f292  st.w r29,0xcc[sp]
ram:0005f296  movhi 0x108,r0,r17
ram:0005f29a  ld.bu 0x860[r17],r17
ram:0005f29e  mov r6,r29
ram:0005f2a0  cmp r0,r17
ram:0005f2a2  bne 0x0005f2a8
ram:0005f2a4  jr 0x0005f40c
ram:0005f2a8  LAB_ram_0005f2a8: ld.bu 0xc[r29],r16
ram:0005f2ac  cmp r0,r16
ram:0005f2ae  bne 0x0005f2b4
ram:0005f2b0  jr 0x0005f40c
ram:0005f2b4  LAB_ram_0005f2b4: mov 0x1,r15
ram:0005f2b6  movhi 0x108,r0,r1
ram:0005f2ba  st.b r15,0x862[r1]
ram:0005f2be  ld.hu 0x14[r29],r14
ram:0005f2c2  cmp r0,r14
ram:0005f2c4  bne 0x0005f2ca
ram:0005f2c6  jr 0x0005f40c
ram:0005f2ca  LAB_ram_0005f2ca: ld.hu 0x16[r29],r13
ram:0005f2ce  cmp r0,r13
ram:0005f2d0  bne 0x0005f2d6
ram:0005f2d2  jr 0x0005f40c
ram:0005f2d6  LAB_ram_0005f2d6: movea 0x6c,sp,r6
ram:0005f2da  jarl 0x000b0e48,lp
ram:0005f2de  ld.h 0x10[r29],r12
ram:0005f2e2  ld.hu 0x14[r29],r11
ram:0005f2e6  ld.h 0x12[r29],r16
ram:0005f2ea  ld.hu 0x16[r29],r15
ram:0005f2ee  st.h r12,0x64[sp]
ram:0005f2f2  add r12,r11
ram:0005f2f4  st.h r16,0x66[sp]
ram:0005f2f8  addi -0x1,r11,r17
ram:0005f2fc  st.h r17,0x68[sp]
ram:0005f300  add r16,r15
ram:0005f302  addi -0x1,r15,r13
ram:0005f306  st.h r13,0x6a[sp]
ram:0005f30a  mov r29,r6
ram:0005f30c  movea 0x64,sp,r7
ram:0005f310  jarl 0x00066c8c,lp
ram:0005f314  ld.w 0x2c[r29],r12
ram:0005f318  ld.h 0x60[r12],r11
ram:0005f31c  ld.w 0x64[r12],r10
ram:0005f320  mov 0x5f32c,lp
ram:0005f326  mov r11,r6
ram:0005f328  add r29,r6
ram:0005f32a  jmp [r10]
ram:0005f32c  movea 0xc4,sp,r6
ram:0005f330  jarl 0x000385be,lp
ram:0005f334  movhi 0x108,r0,r10
ram:0005f338  ld.w 0x878[r10],r7
ram:0005f33c  ld.w 0xc8[sp],r17
ram:0005f340  movea 0x878,r10,r10
ram:0005f344  ld.w 0x4[r10],r8
ram:0005f348  ld.w 0xc4[sp],r9
ram:0005f34c  movea 0x4,sp,r6
ram:0005f350  st.w r17,0x0[sp]
ram:0005f354  jarl 0x00038638,lp
ram:0005f358  ld.w 0x4[sp],r16
ram:0005f35c  cmp 0x5,r16
ram:0005f35e  bc 0x0005f37c
ram:0005f360  jarl 0x00008ac0,lp
ram:0005f364  ld.w 0xc4[sp],r13
ram:0005f368  movhi 0x108,r0,r14
ram:0005f36c  st.w r13,0x878[r14]
ram:0005f370  ld.w 0xc8[sp],r12
ram:0005f374  movea 0x878,r14,r14
ram:0005f378  st.w r12,0x4[r14]
ram:0005f37c  LAB_ram_0005f37c: movhi 0x108,r0,r11
ram:0005f380  ld.bu 0x861[r11],r11
ram:0005f384  cmp r0,r11
ram:0005f386  bne 0x0005f404
ram:0005f388  movea 0xc,sp,r6
ram:0005f38c  jarl 0x000b0e48,lp
ram:0005f390  ld.h 0x10[sp],r10
ram:0005f394  ld.h 0x12[sp],r17
ram:0005f398  ld.h 0x14[sp],r16
ram:0005f39c  ld.h 0x16[sp],r15
ram:0005f3a0  st.h r10,0x70[sp]
ram:0005f3a4  st.h r17,0x72[sp]
ram:0005f3a8  st.h r16,0x74[sp]
ram:0005f3ac  st.h r15,0x76[sp]
ram:0005f3b0  movea 0x6c,sp,r6
ram:0005f3b4  jarl 0x000b0e28,lp
ram:0005f3b8  mov 0x0,r28
ram:0005f3ba  br 0x0005f3fc
ram:0005f3bc  LAB_ram_0005f3bc: mov r28,r10
ram:0005f3be  shl 0x2,r10
ram:0005f3c0  mov r10,r13
ram:0005f3c2  add r29,r13
ram:0005f3c4  ld.w 0x30[r13],r11
ram:0005f3c8  movea 0x30,r29,r12
ram:0005f3cc  mov r12,r17
ram:0005f3ce  add r17,r10
ram:0005f3d0  ld.w 0x2c[r11],r11
ram:0005f3d4  ld.w 0x0[r10],r6
ram:0005f3d8  ld.h 0xa0[r11],r15
ram:0005f3dc  ld.w 0xa4[r11],r13
ram:0005f3e0  mov 0x5f3ec,lp
ram:0005f3e6  mov r15,r14
ram:0005f3e8  add r14,r6
ram:0005f3ea  jmp [r13]
ram:0005f3ec  movhi 0x108,r0,r12
ram:0005f3f0  ld.bu 0x861[r12],r12
ram:0005f3f4  cmp r0,r12
ram:0005f3f6  bne 0x0005f404
ram:0005f3f8  add 0x1,r28
ram:0005f3fa  zxh r28
ram:0005f3fc  LAB_ram_0005f3fc: ld.hu 0x64[r29],r10
ram:0005f400  cmp r10,r28
ram:0005f402  bc 0x0005f3bc
ram:0005f404  LAB_ram_0005f404: movea 0x6c,sp,r6
ram:0005f408  jarl 0x000b0e28,lp
ram:0005f40c  LAB_ram_0005f40c: ld.w 0xd0[sp],r28
ram:0005f410  ld.w 0xcc[sp],r29
ram:0005f414  ld.w 0xd4[sp],lp
ram:0005f418  addi 0xd8,sp,sp
ram:0005f41c  jmp [lp]
*/
