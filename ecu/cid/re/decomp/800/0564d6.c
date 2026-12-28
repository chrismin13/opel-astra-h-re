// CMenuCtrlPanel_PaintAll @ ram:000564d6  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CMenuCtrlPanel_PaintAll(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:000564d6  addi -0xd8,sp,sp
ram:000564da  st.w lp,0xd4[sp]
ram:000564de  st.w r28,0xd0[sp]
ram:000564e2  st.w r29,0xcc[sp]
ram:000564e6  movhi 0x108,r0,r17
ram:000564ea  ld.bu 0x860[r17],r17
ram:000564ee  mov r6,r29
ram:000564f0  cmp r0,r17
ram:000564f2  bne 0x000564f8
ram:000564f4  jr 0x0005665c
ram:000564f8  LAB_ram_000564f8: ld.bu 0xc[r29],r16
ram:000564fc  cmp r0,r16
ram:000564fe  bne 0x00056504
ram:00056500  jr 0x0005665c
ram:00056504  LAB_ram_00056504: mov 0x1,r15
ram:00056506  movhi 0x108,r0,r1
ram:0005650a  st.b r15,0x862[r1]
ram:0005650e  ld.hu 0x14[r29],r14
ram:00056512  cmp r0,r14
ram:00056514  bne 0x0005651a
ram:00056516  jr 0x0005665c
ram:0005651a  LAB_ram_0005651a: ld.hu 0x16[r29],r13
ram:0005651e  cmp r0,r13
ram:00056520  bne 0x00056526
ram:00056522  jr 0x0005665c
ram:00056526  LAB_ram_00056526: movea 0x6c,sp,r6
ram:0005652a  jarl 0x000b0e48,lp
ram:0005652e  ld.h 0x10[r29],r12
ram:00056532  ld.hu 0x14[r29],r11
ram:00056536  ld.h 0x12[r29],r16
ram:0005653a  ld.hu 0x16[r29],r15
ram:0005653e  st.h r12,0x64[sp]
ram:00056542  add r12,r11
ram:00056544  st.h r16,0x66[sp]
ram:00056548  addi -0x1,r11,r17
ram:0005654c  st.h r17,0x68[sp]
ram:00056550  add r16,r15
ram:00056552  addi -0x1,r15,r13
ram:00056556  st.h r13,0x6a[sp]
ram:0005655a  mov r29,r6
ram:0005655c  movea 0x64,sp,r7
ram:00056560  jarl 0x00066c8c,lp
ram:00056564  ld.w 0x2c[r29],r12
ram:00056568  ld.h 0x60[r12],r11
ram:0005656c  ld.w 0x64[r12],r10
ram:00056570  mov 0x5657c,lp
ram:00056576  mov r11,r6
ram:00056578  add r29,r6
ram:0005657a  jmp [r10]
ram:0005657c  movea 0xc4,sp,r6
ram:00056580  jarl 0x000385be,lp
ram:00056584  movhi 0x108,r0,r10
ram:00056588  ld.w 0x878[r10],r7
ram:0005658c  ld.w 0xc8[sp],r17
ram:00056590  movea 0x878,r10,r10
ram:00056594  ld.w 0x4[r10],r8
ram:00056598  ld.w 0xc4[sp],r9
ram:0005659c  movea 0x4,sp,r6
ram:000565a0  st.w r17,0x0[sp]
ram:000565a4  jarl 0x00038638,lp
ram:000565a8  ld.w 0x4[sp],r16
ram:000565ac  cmp 0x5,r16
ram:000565ae  bc 0x000565cc
ram:000565b0  jarl 0x00008ac0,lp
ram:000565b4  ld.w 0xc4[sp],r13
ram:000565b8  movhi 0x108,r0,r14
ram:000565bc  st.w r13,0x878[r14]
ram:000565c0  ld.w 0xc8[sp],r12
ram:000565c4  movea 0x878,r14,r14
ram:000565c8  st.w r12,0x4[r14]
ram:000565cc  LAB_ram_000565cc: movhi 0x108,r0,r11
ram:000565d0  ld.bu 0x861[r11],r11
ram:000565d4  cmp r0,r11
ram:000565d6  bne 0x00056654
ram:000565d8  movea 0xc,sp,r6
ram:000565dc  jarl 0x000b0e48,lp
ram:000565e0  ld.h 0x10[sp],r10
ram:000565e4  ld.h 0x12[sp],r17
ram:000565e8  ld.h 0x14[sp],r16
ram:000565ec  ld.h 0x16[sp],r15
ram:000565f0  st.h r10,0x70[sp]
ram:000565f4  st.h r17,0x72[sp]
ram:000565f8  st.h r16,0x74[sp]
ram:000565fc  st.h r15,0x76[sp]
ram:00056600  movea 0x6c,sp,r6
ram:00056604  jarl 0x000b0e28,lp
ram:00056608  mov 0x0,r28
ram:0005660a  br 0x0005664c
ram:0005660c  LAB_ram_0005660c: mov r28,r10
ram:0005660e  shl 0x2,r10
ram:00056610  mov r10,r13
ram:00056612  add r29,r13
ram:00056614  ld.w 0x30[r13],r11
ram:00056618  movea 0x30,r29,r12
ram:0005661c  mov r12,r17
ram:0005661e  add r17,r10
ram:00056620  ld.w 0x2c[r11],r11
ram:00056624  ld.w 0x0[r10],r6
ram:00056628  ld.h 0xa0[r11],r15
ram:0005662c  ld.w 0xa4[r11],r13
ram:00056630  mov 0x5663c,lp
ram:00056636  mov r15,r14
ram:00056638  add r14,r6
ram:0005663a  jmp [r13]
ram:0005663c  movhi 0x108,r0,r12
ram:00056640  ld.bu 0x861[r12],r12
ram:00056644  cmp r0,r12
ram:00056646  bne 0x00056654
ram:00056648  add 0x1,r28
ram:0005664a  zxh r28
ram:0005664c  LAB_ram_0005664c: ld.hu 0xf8[r29],r10
ram:00056650  cmp r10,r28
ram:00056652  bc 0x0005660c
ram:00056654  LAB_ram_00056654: movea 0x6c,sp,r6
ram:00056658  jarl 0x000b0e28,lp
ram:0005665c  LAB_ram_0005665c: ld.w 0xd0[sp],r28
ram:00056660  ld.w 0xcc[sp],r29
ram:00056664  ld.w 0xd4[sp],lp
ram:00056668  addi 0xd8,sp,sp
ram:0005666c  jmp [lp]
*/
