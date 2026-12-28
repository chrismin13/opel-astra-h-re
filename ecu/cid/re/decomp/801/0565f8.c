// CMenuCtrlPanel_PaintAll @ ram:000565f8  (408 bytes)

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
ram:000565f8  addi -0xd8,sp,sp
ram:000565fc  st.w lp,0xd4[sp]
ram:00056600  st.w r28,0xd0[sp]
ram:00056604  st.w r29,0xcc[sp]
ram:00056608  movhi 0x108,r0,r17
ram:0005660c  ld.bu 0x860[r17],r17
ram:00056610  mov r6,r29
ram:00056612  cmp r0,r17
ram:00056614  bne 0x0005661a
ram:00056616  jr 0x0005677e
ram:0005661a  LAB_ram_0005661a: ld.bu 0xc[r29],r16
ram:0005661e  cmp r0,r16
ram:00056620  bne 0x00056626
ram:00056622  jr 0x0005677e
ram:00056626  LAB_ram_00056626: mov 0x1,r15
ram:00056628  movhi 0x108,r0,r1
ram:0005662c  st.b r15,0x862[r1]
ram:00056630  ld.hu 0x14[r29],r14
ram:00056634  cmp r0,r14
ram:00056636  bne 0x0005663c
ram:00056638  jr 0x0005677e
ram:0005663c  LAB_ram_0005663c: ld.hu 0x16[r29],r13
ram:00056640  cmp r0,r13
ram:00056642  bne 0x00056648
ram:00056644  jr 0x0005677e
ram:00056648  LAB_ram_00056648: movea 0x6c,sp,r6
ram:0005664c  jarl 0x000b1cf8,lp
ram:00056650  ld.h 0x10[r29],r12
ram:00056654  ld.hu 0x14[r29],r11
ram:00056658  ld.h 0x12[r29],r16
ram:0005665c  ld.hu 0x16[r29],r15
ram:00056660  st.h r12,0x64[sp]
ram:00056664  add r12,r11
ram:00056666  st.h r16,0x66[sp]
ram:0005666a  addi -0x1,r11,r17
ram:0005666e  st.h r17,0x68[sp]
ram:00056672  add r16,r15
ram:00056674  addi -0x1,r15,r13
ram:00056678  st.h r13,0x6a[sp]
ram:0005667c  mov r29,r6
ram:0005667e  movea 0x64,sp,r7
ram:00056682  jarl 0x00066dae,lp
ram:00056686  ld.w 0x2c[r29],r12
ram:0005668a  ld.h 0x60[r12],r11
ram:0005668e  ld.w 0x64[r12],r10
ram:00056692  mov 0x5669e,lp
ram:00056698  mov r11,r6
ram:0005669a  add r29,r6
ram:0005669c  jmp [r10]
ram:0005669e  movea 0xc4,sp,r6
ram:000566a2  jarl 0x000385d0,lp
ram:000566a6  movhi 0x108,r0,r10
ram:000566aa  ld.w 0x878[r10],r7
ram:000566ae  ld.w 0xc8[sp],r17
ram:000566b2  movea 0x878,r10,r10
ram:000566b6  ld.w 0x4[r10],r8
ram:000566ba  ld.w 0xc4[sp],r9
ram:000566be  movea 0x4,sp,r6
ram:000566c2  st.w r17,0x0[sp]
ram:000566c6  jarl 0x0003864a,lp
ram:000566ca  ld.w 0x4[sp],r16
ram:000566ce  cmp 0x5,r16
ram:000566d0  bc 0x000566ee
ram:000566d2  jarl 0x00008ac0,lp
ram:000566d6  ld.w 0xc4[sp],r13
ram:000566da  movhi 0x108,r0,r14
ram:000566de  st.w r13,0x878[r14]
ram:000566e2  ld.w 0xc8[sp],r12
ram:000566e6  movea 0x878,r14,r14
ram:000566ea  st.w r12,0x4[r14]
ram:000566ee  LAB_ram_000566ee: movhi 0x108,r0,r11
ram:000566f2  ld.bu 0x861[r11],r11
ram:000566f6  cmp r0,r11
ram:000566f8  bne 0x00056776
ram:000566fa  movea 0xc,sp,r6
ram:000566fe  jarl 0x000b1cf8,lp
ram:00056702  ld.h 0x10[sp],r10
ram:00056706  ld.h 0x12[sp],r17
ram:0005670a  ld.h 0x14[sp],r16
ram:0005670e  ld.h 0x16[sp],r15
ram:00056712  st.h r10,0x70[sp]
ram:00056716  st.h r17,0x72[sp]
ram:0005671a  st.h r16,0x74[sp]
ram:0005671e  st.h r15,0x76[sp]
ram:00056722  movea 0x6c,sp,r6
ram:00056726  jarl 0x000b1cd8,lp
ram:0005672a  mov 0x0,r28
ram:0005672c  br 0x0005676e
ram:0005672e  LAB_ram_0005672e: mov r28,r10
ram:00056730  shl 0x2,r10
ram:00056732  mov r10,r13
ram:00056734  add r29,r13
ram:00056736  ld.w 0x30[r13],r11
ram:0005673a  movea 0x30,r29,r12
ram:0005673e  mov r12,r17
ram:00056740  add r17,r10
ram:00056742  ld.w 0x2c[r11],r11
ram:00056746  ld.w 0x0[r10],r6
ram:0005674a  ld.h 0xa0[r11],r15
ram:0005674e  ld.w 0xa4[r11],r13
ram:00056752  mov 0x5675e,lp
ram:00056758  mov r15,r14
ram:0005675a  add r14,r6
ram:0005675c  jmp [r13]
ram:0005675e  movhi 0x108,r0,r12
ram:00056762  ld.bu 0x861[r12],r12
ram:00056766  cmp r0,r12
ram:00056768  bne 0x00056776
ram:0005676a  add 0x1,r28
ram:0005676c  zxh r28
ram:0005676e  LAB_ram_0005676e: ld.hu 0xf8[r29],r10
ram:00056772  cmp r10,r28
ram:00056774  bc 0x0005672e
ram:00056776  LAB_ram_00056776: movea 0x6c,sp,r6
ram:0005677a  jarl 0x000b1cd8,lp
ram:0005677e  LAB_ram_0005677e: ld.w 0xd0[sp],r28
ram:00056782  ld.w 0xcc[sp],r29
ram:00056786  ld.w 0xd4[sp],lp
ram:0005678a  addi 0xd8,sp,sp
ram:0005678e  jmp [lp]
*/
