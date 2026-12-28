// CListWindowBase_PaintAll @ ram:000622cc  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CListWindowBase_PaintAll(int param_1)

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
ram:000622cc  addi -0xd8,sp,sp
ram:000622d0  st.w lp,0xd4[sp]
ram:000622d4  st.w r28,0xd0[sp]
ram:000622d8  st.w r29,0xcc[sp]
ram:000622dc  movhi 0x108,r0,r17
ram:000622e0  ld.bu 0x860[r17],r17
ram:000622e4  mov r6,r29
ram:000622e6  cmp r0,r17
ram:000622e8  bne 0x000622ee
ram:000622ea  jr 0x00062452
ram:000622ee  LAB_ram_000622ee: ld.bu 0xc[r29],r16
ram:000622f2  cmp r0,r16
ram:000622f4  bne 0x000622fa
ram:000622f6  jr 0x00062452
ram:000622fa  LAB_ram_000622fa: mov 0x1,r15
ram:000622fc  movhi 0x108,r0,r1
ram:00062300  st.b r15,0x862[r1]
ram:00062304  ld.hu 0x14[r29],r14
ram:00062308  cmp r0,r14
ram:0006230a  bne 0x00062310
ram:0006230c  jr 0x00062452
ram:00062310  LAB_ram_00062310: ld.hu 0x16[r29],r13
ram:00062314  cmp r0,r13
ram:00062316  bne 0x0006231c
ram:00062318  jr 0x00062452
ram:0006231c  LAB_ram_0006231c: movea 0x6c,sp,r6
ram:00062320  jarl 0x000b1cf8,lp
ram:00062324  ld.h 0x10[r29],r12
ram:00062328  ld.hu 0x14[r29],r11
ram:0006232c  ld.h 0x12[r29],r16
ram:00062330  ld.hu 0x16[r29],r15
ram:00062334  st.h r12,0x64[sp]
ram:00062338  add r12,r11
ram:0006233a  st.h r16,0x66[sp]
ram:0006233e  addi -0x1,r11,r17
ram:00062342  st.h r17,0x68[sp]
ram:00062346  add r16,r15
ram:00062348  addi -0x1,r15,r13
ram:0006234c  st.h r13,0x6a[sp]
ram:00062350  mov r29,r6
ram:00062352  movea 0x64,sp,r7
ram:00062356  jarl 0x00066dae,lp
ram:0006235a  ld.w 0x2c[r29],r12
ram:0006235e  ld.h 0x60[r12],r11
ram:00062362  ld.w 0x64[r12],r10
ram:00062366  mov 0x62372,lp
ram:0006236c  mov r11,r6
ram:0006236e  add r29,r6
ram:00062370  jmp [r10]
ram:00062372  movea 0xc4,sp,r6
ram:00062376  jarl 0x000385d0,lp
ram:0006237a  movhi 0x108,r0,r10
ram:0006237e  ld.w 0x878[r10],r7
ram:00062382  ld.w 0xc8[sp],r17
ram:00062386  movea 0x878,r10,r10
ram:0006238a  ld.w 0x4[r10],r8
ram:0006238e  ld.w 0xc4[sp],r9
ram:00062392  movea 0x4,sp,r6
ram:00062396  st.w r17,0x0[sp]
ram:0006239a  jarl 0x0003864a,lp
ram:0006239e  ld.w 0x4[sp],r16
ram:000623a2  cmp 0x5,r16
ram:000623a4  bc 0x000623c2
ram:000623a6  jarl 0x00008ac0,lp
ram:000623aa  ld.w 0xc4[sp],r13
ram:000623ae  movhi 0x108,r0,r14
ram:000623b2  st.w r13,0x878[r14]
ram:000623b6  ld.w 0xc8[sp],r12
ram:000623ba  movea 0x878,r14,r14
ram:000623be  st.w r12,0x4[r14]
ram:000623c2  LAB_ram_000623c2: movhi 0x108,r0,r11
ram:000623c6  ld.bu 0x861[r11],r11
ram:000623ca  cmp r0,r11
ram:000623cc  bne 0x0006244a
ram:000623ce  movea 0xc,sp,r6
ram:000623d2  jarl 0x000b1cf8,lp
ram:000623d6  ld.h 0x10[sp],r10
ram:000623da  ld.h 0x12[sp],r17
ram:000623de  ld.h 0x14[sp],r16
ram:000623e2  ld.h 0x16[sp],r15
ram:000623e6  st.h r10,0x70[sp]
ram:000623ea  st.h r17,0x72[sp]
ram:000623ee  st.h r16,0x74[sp]
ram:000623f2  st.h r15,0x76[sp]
ram:000623f6  movea 0x6c,sp,r6
ram:000623fa  jarl 0x000b1cd8,lp
ram:000623fe  mov 0x0,r28
ram:00062400  br 0x00062442
ram:00062402  LAB_ram_00062402: mov r28,r10
ram:00062404  shl 0x2,r10
ram:00062406  mov r10,r13
ram:00062408  add r29,r13
ram:0006240a  ld.w 0x30[r13],r11
ram:0006240e  movea 0x30,r29,r12
ram:00062412  mov r12,r17
ram:00062414  add r17,r10
ram:00062416  ld.w 0x2c[r11],r11
ram:0006241a  ld.w 0x0[r10],r6
ram:0006241e  ld.h 0xa0[r11],r15
ram:00062422  ld.w 0xa4[r11],r13
ram:00062426  mov 0x62432,lp
ram:0006242c  mov r15,r14
ram:0006242e  add r14,r6
ram:00062430  jmp [r13]
ram:00062432  movhi 0x108,r0,r12
ram:00062436  ld.bu 0x861[r12],r12
ram:0006243a  cmp r0,r12
ram:0006243c  bne 0x0006244a
ram:0006243e  add 0x1,r28
ram:00062440  zxh r28
ram:00062442  LAB_ram_00062442: ld.hu 0x64[r29],r10
ram:00062446  cmp r10,r28
ram:00062448  bc 0x00062402
ram:0006244a  LAB_ram_0006244a: movea 0x6c,sp,r6
ram:0006244e  jarl 0x000b1cd8,lp
ram:00062452  LAB_ram_00062452: ld.w 0xd0[sp],r28
ram:00062456  ld.w 0xcc[sp],r29
ram:0006245a  ld.w 0xd4[sp],lp
ram:0006245e  addi 0xd8,sp,sp
ram:00062462  jmp [lp]
*/
