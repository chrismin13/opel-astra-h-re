// CItem_PaintAll @ ram:0006025e  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CItem_PaintAll(int param_1)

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
ram:0006025e  addi -0xd8,sp,sp
ram:00060262  st.w lp,0xd4[sp]
ram:00060266  st.w r28,0xd0[sp]
ram:0006026a  st.w r29,0xcc[sp]
ram:0006026e  movhi 0x108,r0,r17
ram:00060272  ld.bu 0x860[r17],r17
ram:00060276  mov r6,r29
ram:00060278  cmp r0,r17
ram:0006027a  bne 0x00060280
ram:0006027c  jr 0x000603e4
ram:00060280  LAB_ram_00060280: ld.bu 0xc[r29],r16
ram:00060284  cmp r0,r16
ram:00060286  bne 0x0006028c
ram:00060288  jr 0x000603e4
ram:0006028c  LAB_ram_0006028c: mov 0x1,r15
ram:0006028e  movhi 0x108,r0,r1
ram:00060292  st.b r15,0x862[r1]
ram:00060296  ld.hu 0x14[r29],r14
ram:0006029a  cmp r0,r14
ram:0006029c  bne 0x000602a2
ram:0006029e  jr 0x000603e4
ram:000602a2  LAB_ram_000602a2: ld.hu 0x16[r29],r13
ram:000602a6  cmp r0,r13
ram:000602a8  bne 0x000602ae
ram:000602aa  jr 0x000603e4
ram:000602ae  LAB_ram_000602ae: movea 0x6c,sp,r6
ram:000602b2  jarl 0x000b0e48,lp
ram:000602b6  ld.h 0x10[r29],r12
ram:000602ba  ld.hu 0x14[r29],r11
ram:000602be  ld.h 0x12[r29],r16
ram:000602c2  ld.hu 0x16[r29],r15
ram:000602c6  st.h r12,0x64[sp]
ram:000602ca  add r12,r11
ram:000602cc  st.h r16,0x66[sp]
ram:000602d0  addi -0x1,r11,r17
ram:000602d4  st.h r17,0x68[sp]
ram:000602d8  add r16,r15
ram:000602da  addi -0x1,r15,r13
ram:000602de  st.h r13,0x6a[sp]
ram:000602e2  mov r29,r6
ram:000602e4  movea 0x64,sp,r7
ram:000602e8  jarl 0x00066c8c,lp
ram:000602ec  ld.w 0x2c[r29],r12
ram:000602f0  ld.h 0x60[r12],r11
ram:000602f4  ld.w 0x64[r12],r10
ram:000602f8  mov 0x60304,lp
ram:000602fe  mov r11,r6
ram:00060300  add r29,r6
ram:00060302  jmp [r10]
ram:00060304  movea 0xc4,sp,r6
ram:00060308  jarl 0x000385be,lp
ram:0006030c  movhi 0x108,r0,r10
ram:00060310  ld.w 0x878[r10],r7
ram:00060314  ld.w 0xc8[sp],r17
ram:00060318  movea 0x878,r10,r10
ram:0006031c  ld.w 0x4[r10],r8
ram:00060320  ld.w 0xc4[sp],r9
ram:00060324  movea 0x4,sp,r6
ram:00060328  st.w r17,0x0[sp]
ram:0006032c  jarl 0x00038638,lp
ram:00060330  ld.w 0x4[sp],r16
ram:00060334  cmp 0x5,r16
ram:00060336  bc 0x00060354
ram:00060338  jarl 0x00008ac0,lp
ram:0006033c  ld.w 0xc4[sp],r13
ram:00060340  movhi 0x108,r0,r14
ram:00060344  st.w r13,0x878[r14]
ram:00060348  ld.w 0xc8[sp],r12
ram:0006034c  movea 0x878,r14,r14
ram:00060350  st.w r12,0x4[r14]
ram:00060354  LAB_ram_00060354: movhi 0x108,r0,r11
ram:00060358  ld.bu 0x861[r11],r11
ram:0006035c  cmp r0,r11
ram:0006035e  bne 0x000603dc
ram:00060360  movea 0xc,sp,r6
ram:00060364  jarl 0x000b0e48,lp
ram:00060368  ld.h 0x10[sp],r10
ram:0006036c  ld.h 0x12[sp],r17
ram:00060370  ld.h 0x14[sp],r16
ram:00060374  ld.h 0x16[sp],r15
ram:00060378  st.h r10,0x70[sp]
ram:0006037c  st.h r17,0x72[sp]
ram:00060380  st.h r16,0x74[sp]
ram:00060384  st.h r15,0x76[sp]
ram:00060388  movea 0x6c,sp,r6
ram:0006038c  jarl 0x000b0e28,lp
ram:00060390  mov 0x0,r28
ram:00060392  br 0x000603d4
ram:00060394  LAB_ram_00060394: mov r28,r10
ram:00060396  shl 0x2,r10
ram:00060398  mov r10,r13
ram:0006039a  add r29,r13
ram:0006039c  ld.w 0x30[r13],r11
ram:000603a0  movea 0x30,r29,r12
ram:000603a4  mov r12,r17
ram:000603a6  add r17,r10
ram:000603a8  ld.w 0x2c[r11],r11
ram:000603ac  ld.w 0x0[r10],r6
ram:000603b0  ld.h 0xa0[r11],r15
ram:000603b4  ld.w 0xa4[r11],r13
ram:000603b8  mov 0x603c4,lp
ram:000603be  mov r15,r14
ram:000603c0  add r14,r6
ram:000603c2  jmp [r13]
ram:000603c4  movhi 0x108,r0,r12
ram:000603c8  ld.bu 0x861[r12],r12
ram:000603cc  cmp r0,r12
ram:000603ce  bne 0x000603dc
ram:000603d0  add 0x1,r28
ram:000603d2  zxh r28
ram:000603d4  LAB_ram_000603d4: ld.hu 0x64[r29],r10
ram:000603d8  cmp r10,r28
ram:000603da  bc 0x00060394
ram:000603dc  LAB_ram_000603dc: movea 0x6c,sp,r6
ram:000603e0  jarl 0x000b0e28,lp
ram:000603e4  LAB_ram_000603e4: ld.w 0xd0[sp],r28
ram:000603e8  ld.w 0xcc[sp],r29
ram:000603ec  ld.w 0xd4[sp],lp
ram:000603f0  addi 0xd8,sp,sp
ram:000603f4  jmp [lp]
*/
