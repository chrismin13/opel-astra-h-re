// CNaviPictogramBase_PaintAll @ ram:00057806  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CNaviPictogramBase_PaintAll(int param_1)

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
ram:00057806  addi -0xd8,sp,sp
ram:0005780a  st.w lp,0xd4[sp]
ram:0005780e  st.w r28,0xd0[sp]
ram:00057812  st.w r29,0xcc[sp]
ram:00057816  movhi 0x108,r0,r17
ram:0005781a  ld.bu 0x860[r17],r17
ram:0005781e  mov r6,r29
ram:00057820  cmp r0,r17
ram:00057822  bne 0x00057828
ram:00057824  jr 0x0005798c
ram:00057828  LAB_ram_00057828: ld.bu 0xc[r29],r16
ram:0005782c  cmp r0,r16
ram:0005782e  bne 0x00057834
ram:00057830  jr 0x0005798c
ram:00057834  LAB_ram_00057834: mov 0x1,r15
ram:00057836  movhi 0x108,r0,r1
ram:0005783a  st.b r15,0x862[r1]
ram:0005783e  ld.hu 0x14[r29],r14
ram:00057842  cmp r0,r14
ram:00057844  bne 0x0005784a
ram:00057846  jr 0x0005798c
ram:0005784a  LAB_ram_0005784a: ld.hu 0x16[r29],r13
ram:0005784e  cmp r0,r13
ram:00057850  bne 0x00057856
ram:00057852  jr 0x0005798c
ram:00057856  LAB_ram_00057856: movea 0x6c,sp,r6
ram:0005785a  jarl 0x000b1cf8,lp
ram:0005785e  ld.h 0x10[r29],r12
ram:00057862  ld.hu 0x14[r29],r11
ram:00057866  ld.h 0x12[r29],r16
ram:0005786a  ld.hu 0x16[r29],r15
ram:0005786e  st.h r12,0x64[sp]
ram:00057872  add r12,r11
ram:00057874  st.h r16,0x66[sp]
ram:00057878  addi -0x1,r11,r17
ram:0005787c  st.h r17,0x68[sp]
ram:00057880  add r16,r15
ram:00057882  addi -0x1,r15,r13
ram:00057886  st.h r13,0x6a[sp]
ram:0005788a  mov r29,r6
ram:0005788c  movea 0x64,sp,r7
ram:00057890  jarl 0x00066dae,lp
ram:00057894  ld.w 0x2c[r29],r12
ram:00057898  ld.h 0x60[r12],r11
ram:0005789c  ld.w 0x64[r12],r10
ram:000578a0  mov 0x578ac,lp
ram:000578a6  mov r11,r6
ram:000578a8  add r29,r6
ram:000578aa  jmp [r10]
ram:000578ac  movea 0xc4,sp,r6
ram:000578b0  jarl 0x000385d0,lp
ram:000578b4  movhi 0x108,r0,r10
ram:000578b8  ld.w 0x878[r10],r7
ram:000578bc  ld.w 0xc8[sp],r17
ram:000578c0  movea 0x878,r10,r10
ram:000578c4  ld.w 0x4[r10],r8
ram:000578c8  ld.w 0xc4[sp],r9
ram:000578cc  movea 0x4,sp,r6
ram:000578d0  st.w r17,0x0[sp]
ram:000578d4  jarl 0x0003864a,lp
ram:000578d8  ld.w 0x4[sp],r16
ram:000578dc  cmp 0x5,r16
ram:000578de  bc 0x000578fc
ram:000578e0  jarl 0x00008ac0,lp
ram:000578e4  ld.w 0xc4[sp],r13
ram:000578e8  movhi 0x108,r0,r14
ram:000578ec  st.w r13,0x878[r14]
ram:000578f0  ld.w 0xc8[sp],r12
ram:000578f4  movea 0x878,r14,r14
ram:000578f8  st.w r12,0x4[r14]
ram:000578fc  LAB_ram_000578fc: movhi 0x108,r0,r11
ram:00057900  ld.bu 0x861[r11],r11
ram:00057904  cmp r0,r11
ram:00057906  bne 0x00057984
ram:00057908  movea 0xc,sp,r6
ram:0005790c  jarl 0x000b1cf8,lp
ram:00057910  ld.h 0x10[sp],r10
ram:00057914  ld.h 0x12[sp],r17
ram:00057918  ld.h 0x14[sp],r16
ram:0005791c  ld.h 0x16[sp],r15
ram:00057920  st.h r10,0x70[sp]
ram:00057924  st.h r17,0x72[sp]
ram:00057928  st.h r16,0x74[sp]
ram:0005792c  st.h r15,0x76[sp]
ram:00057930  movea 0x6c,sp,r6
ram:00057934  jarl 0x000b1cd8,lp
ram:00057938  mov 0x0,r28
ram:0005793a  br 0x0005797c
ram:0005793c  LAB_ram_0005793c: mov r28,r10
ram:0005793e  shl 0x2,r10
ram:00057940  mov r10,r13
ram:00057942  add r29,r13
ram:00057944  ld.w 0x30[r13],r11
ram:00057948  movea 0x30,r29,r12
ram:0005794c  mov r12,r17
ram:0005794e  add r17,r10
ram:00057950  ld.w 0x2c[r11],r11
ram:00057954  ld.w 0x0[r10],r6
ram:00057958  ld.h 0xa0[r11],r15
ram:0005795c  ld.w 0xa4[r11],r13
ram:00057960  mov 0x5796c,lp
ram:00057966  mov r15,r14
ram:00057968  add r14,r6
ram:0005796a  jmp [r13]
ram:0005796c  movhi 0x108,r0,r12
ram:00057970  ld.bu 0x861[r12],r12
ram:00057974  cmp r0,r12
ram:00057976  bne 0x00057984
ram:00057978  add 0x1,r28
ram:0005797a  zxh r28
ram:0005797c  LAB_ram_0005797c: ld.hu 0x64[r29],r10
ram:00057980  cmp r10,r28
ram:00057982  bc 0x0005793c
ram:00057984  LAB_ram_00057984: movea 0x6c,sp,r6
ram:00057988  jarl 0x000b1cd8,lp
ram:0005798c  LAB_ram_0005798c: ld.w 0xd0[sp],r28
ram:00057990  ld.w 0xcc[sp],r29
ram:00057994  ld.w 0xd4[sp],lp
ram:00057998  addi 0xd8,sp,sp
ram:0005799c  jmp [lp]
*/
