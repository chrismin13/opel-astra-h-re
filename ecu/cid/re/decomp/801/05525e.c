// CListBase_PaintAll @ ram:0005525e  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CListBase_PaintAll(int param_1)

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
ram:0005525e  addi -0xd8,sp,sp
ram:00055262  st.w lp,0xd4[sp]
ram:00055266  st.w r28,0xd0[sp]
ram:0005526a  st.w r29,0xcc[sp]
ram:0005526e  movhi 0x108,r0,r17
ram:00055272  ld.bu 0x860[r17],r17
ram:00055276  mov r6,r29
ram:00055278  cmp r0,r17
ram:0005527a  bne 0x00055280
ram:0005527c  jr 0x000553e4
ram:00055280  LAB_ram_00055280: ld.bu 0xc[r29],r16
ram:00055284  cmp r0,r16
ram:00055286  bne 0x0005528c
ram:00055288  jr 0x000553e4
ram:0005528c  LAB_ram_0005528c: mov 0x1,r15
ram:0005528e  movhi 0x108,r0,r1
ram:00055292  st.b r15,0x862[r1]
ram:00055296  ld.hu 0x14[r29],r14
ram:0005529a  cmp r0,r14
ram:0005529c  bne 0x000552a2
ram:0005529e  jr 0x000553e4
ram:000552a2  LAB_ram_000552a2: ld.hu 0x16[r29],r13
ram:000552a6  cmp r0,r13
ram:000552a8  bne 0x000552ae
ram:000552aa  jr 0x000553e4
ram:000552ae  LAB_ram_000552ae: movea 0x6c,sp,r6
ram:000552b2  jarl 0x000b1cf8,lp
ram:000552b6  ld.h 0x10[r29],r12
ram:000552ba  ld.hu 0x14[r29],r11
ram:000552be  ld.h 0x12[r29],r16
ram:000552c2  ld.hu 0x16[r29],r15
ram:000552c6  st.h r12,0x64[sp]
ram:000552ca  add r12,r11
ram:000552cc  st.h r16,0x66[sp]
ram:000552d0  addi -0x1,r11,r17
ram:000552d4  st.h r17,0x68[sp]
ram:000552d8  add r16,r15
ram:000552da  addi -0x1,r15,r13
ram:000552de  st.h r13,0x6a[sp]
ram:000552e2  mov r29,r6
ram:000552e4  movea 0x64,sp,r7
ram:000552e8  jarl 0x00066dae,lp
ram:000552ec  ld.w 0x2c[r29],r12
ram:000552f0  ld.h 0x60[r12],r11
ram:000552f4  ld.w 0x64[r12],r10
ram:000552f8  mov 0x55304,lp
ram:000552fe  mov r11,r6
ram:00055300  add r29,r6
ram:00055302  jmp [r10]
ram:00055304  movea 0xc4,sp,r6
ram:00055308  jarl 0x000385d0,lp
ram:0005530c  movhi 0x108,r0,r10
ram:00055310  ld.w 0x878[r10],r7
ram:00055314  ld.w 0xc8[sp],r17
ram:00055318  movea 0x878,r10,r10
ram:0005531c  ld.w 0x4[r10],r8
ram:00055320  ld.w 0xc4[sp],r9
ram:00055324  movea 0x4,sp,r6
ram:00055328  st.w r17,0x0[sp]
ram:0005532c  jarl 0x0003864a,lp
ram:00055330  ld.w 0x4[sp],r16
ram:00055334  cmp 0x5,r16
ram:00055336  bc 0x00055354
ram:00055338  jarl 0x00008ac0,lp
ram:0005533c  ld.w 0xc4[sp],r13
ram:00055340  movhi 0x108,r0,r14
ram:00055344  st.w r13,0x878[r14]
ram:00055348  ld.w 0xc8[sp],r12
ram:0005534c  movea 0x878,r14,r14
ram:00055350  st.w r12,0x4[r14]
ram:00055354  LAB_ram_00055354: movhi 0x108,r0,r11
ram:00055358  ld.bu 0x861[r11],r11
ram:0005535c  cmp r0,r11
ram:0005535e  bne 0x000553dc
ram:00055360  movea 0xc,sp,r6
ram:00055364  jarl 0x000b1cf8,lp
ram:00055368  ld.h 0x10[sp],r10
ram:0005536c  ld.h 0x12[sp],r17
ram:00055370  ld.h 0x14[sp],r16
ram:00055374  ld.h 0x16[sp],r15
ram:00055378  st.h r10,0x70[sp]
ram:0005537c  st.h r17,0x72[sp]
ram:00055380  st.h r16,0x74[sp]
ram:00055384  st.h r15,0x76[sp]
ram:00055388  movea 0x6c,sp,r6
ram:0005538c  jarl 0x000b1cd8,lp
ram:00055390  mov 0x0,r28
ram:00055392  br 0x000553d4
ram:00055394  LAB_ram_00055394: mov r28,r10
ram:00055396  shl 0x2,r10
ram:00055398  mov r10,r13
ram:0005539a  add r29,r13
ram:0005539c  ld.w 0x30[r13],r11
ram:000553a0  movea 0x30,r29,r12
ram:000553a4  mov r12,r17
ram:000553a6  add r17,r10
ram:000553a8  ld.w 0x2c[r11],r11
ram:000553ac  ld.w 0x0[r10],r6
ram:000553b0  ld.h 0xa0[r11],r15
ram:000553b4  ld.w 0xa4[r11],r13
ram:000553b8  mov 0x553c4,lp
ram:000553be  mov r15,r14
ram:000553c0  add r14,r6
ram:000553c2  jmp [r13]
ram:000553c4  movhi 0x108,r0,r12
ram:000553c8  ld.bu 0x861[r12],r12
ram:000553cc  cmp r0,r12
ram:000553ce  bne 0x000553dc
ram:000553d0  add 0x1,r28
ram:000553d2  zxh r28
ram:000553d4  LAB_ram_000553d4: ld.hu 0x64[r29],r10
ram:000553d8  cmp r10,r28
ram:000553da  bc 0x00055394
ram:000553dc  LAB_ram_000553dc: movea 0x6c,sp,r6
ram:000553e0  jarl 0x000b1cd8,lp
ram:000553e4  LAB_ram_000553e4: ld.w 0xd0[sp],r28
ram:000553e8  ld.w 0xcc[sp],r29
ram:000553ec  ld.w 0xd4[sp],lp
ram:000553f0  addi 0xd8,sp,sp
ram:000553f4  jmp [lp]
*/
