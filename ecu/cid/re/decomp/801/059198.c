// CPopupInfoStringPanel_PaintAll @ ram:00059198  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPopupInfoStringPanel_PaintAll(int param_1)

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
ram:00059198  addi -0xd8,sp,sp
ram:0005919c  st.w lp,0xd4[sp]
ram:000591a0  st.w r28,0xd0[sp]
ram:000591a4  st.w r29,0xcc[sp]
ram:000591a8  movhi 0x108,r0,r17
ram:000591ac  ld.bu 0x860[r17],r17
ram:000591b0  mov r6,r29
ram:000591b2  cmp r0,r17
ram:000591b4  bne 0x000591ba
ram:000591b6  jr 0x0005931e
ram:000591ba  LAB_ram_000591ba: ld.bu 0xc[r29],r16
ram:000591be  cmp r0,r16
ram:000591c0  bne 0x000591c6
ram:000591c2  jr 0x0005931e
ram:000591c6  LAB_ram_000591c6: mov 0x1,r15
ram:000591c8  movhi 0x108,r0,r1
ram:000591cc  st.b r15,0x862[r1]
ram:000591d0  ld.hu 0x14[r29],r14
ram:000591d4  cmp r0,r14
ram:000591d6  bne 0x000591dc
ram:000591d8  jr 0x0005931e
ram:000591dc  LAB_ram_000591dc: ld.hu 0x16[r29],r13
ram:000591e0  cmp r0,r13
ram:000591e2  bne 0x000591e8
ram:000591e4  jr 0x0005931e
ram:000591e8  LAB_ram_000591e8: movea 0x6c,sp,r6
ram:000591ec  jarl 0x000b1cf8,lp
ram:000591f0  ld.h 0x10[r29],r12
ram:000591f4  ld.hu 0x14[r29],r11
ram:000591f8  ld.h 0x12[r29],r16
ram:000591fc  ld.hu 0x16[r29],r15
ram:00059200  st.h r12,0x64[sp]
ram:00059204  add r12,r11
ram:00059206  st.h r16,0x66[sp]
ram:0005920a  addi -0x1,r11,r17
ram:0005920e  st.h r17,0x68[sp]
ram:00059212  add r16,r15
ram:00059214  addi -0x1,r15,r13
ram:00059218  st.h r13,0x6a[sp]
ram:0005921c  mov r29,r6
ram:0005921e  movea 0x64,sp,r7
ram:00059222  jarl 0x00066dae,lp
ram:00059226  ld.w 0x2c[r29],r12
ram:0005922a  ld.h 0x60[r12],r11
ram:0005922e  ld.w 0x64[r12],r10
ram:00059232  mov 0x5923e,lp
ram:00059238  mov r11,r6
ram:0005923a  add r29,r6
ram:0005923c  jmp [r10]
ram:0005923e  movea 0xc4,sp,r6
ram:00059242  jarl 0x000385d0,lp
ram:00059246  movhi 0x108,r0,r10
ram:0005924a  ld.w 0x878[r10],r7
ram:0005924e  ld.w 0xc8[sp],r17
ram:00059252  movea 0x878,r10,r10
ram:00059256  ld.w 0x4[r10],r8
ram:0005925a  ld.w 0xc4[sp],r9
ram:0005925e  movea 0x4,sp,r6
ram:00059262  st.w r17,0x0[sp]
ram:00059266  jarl 0x0003864a,lp
ram:0005926a  ld.w 0x4[sp],r16
ram:0005926e  cmp 0x5,r16
ram:00059270  bc 0x0005928e
ram:00059272  jarl 0x00008ac0,lp
ram:00059276  ld.w 0xc4[sp],r13
ram:0005927a  movhi 0x108,r0,r14
ram:0005927e  st.w r13,0x878[r14]
ram:00059282  ld.w 0xc8[sp],r12
ram:00059286  movea 0x878,r14,r14
ram:0005928a  st.w r12,0x4[r14]
ram:0005928e  LAB_ram_0005928e: movhi 0x108,r0,r11
ram:00059292  ld.bu 0x861[r11],r11
ram:00059296  cmp r0,r11
ram:00059298  bne 0x00059316
ram:0005929a  movea 0xc,sp,r6
ram:0005929e  jarl 0x000b1cf8,lp
ram:000592a2  ld.h 0x10[sp],r10
ram:000592a6  ld.h 0x12[sp],r17
ram:000592aa  ld.h 0x14[sp],r16
ram:000592ae  ld.h 0x16[sp],r15
ram:000592b2  st.h r10,0x70[sp]
ram:000592b6  st.h r17,0x72[sp]
ram:000592ba  st.h r16,0x74[sp]
ram:000592be  st.h r15,0x76[sp]
ram:000592c2  movea 0x6c,sp,r6
ram:000592c6  jarl 0x000b1cd8,lp
ram:000592ca  mov 0x0,r28
ram:000592cc  br 0x0005930e
ram:000592ce  LAB_ram_000592ce: mov r28,r10
ram:000592d0  shl 0x2,r10
ram:000592d2  mov r10,r13
ram:000592d4  add r29,r13
ram:000592d6  ld.w 0x30[r13],r11
ram:000592da  movea 0x30,r29,r12
ram:000592de  mov r12,r17
ram:000592e0  add r17,r10
ram:000592e2  ld.w 0x2c[r11],r11
ram:000592e6  ld.w 0x0[r10],r6
ram:000592ea  ld.h 0xa0[r11],r15
ram:000592ee  ld.w 0xa4[r11],r13
ram:000592f2  mov 0x592fe,lp
ram:000592f8  mov r15,r14
ram:000592fa  add r14,r6
ram:000592fc  jmp [r13]
ram:000592fe  movhi 0x108,r0,r12
ram:00059302  ld.bu 0x861[r12],r12
ram:00059306  cmp r0,r12
ram:00059308  bne 0x00059316
ram:0005930a  add 0x1,r28
ram:0005930c  zxh r28
ram:0005930e  LAB_ram_0005930e: ld.hu 0xf8[r29],r10
ram:00059312  cmp r10,r28
ram:00059314  bc 0x000592ce
ram:00059316  LAB_ram_00059316: movea 0x6c,sp,r6
ram:0005931a  jarl 0x000b1cd8,lp
ram:0005931e  LAB_ram_0005931e: ld.w 0xd0[sp],r28
ram:00059322  ld.w 0xcc[sp],r29
ram:00059326  ld.w 0xd4[sp],lp
ram:0005932a  addi 0xd8,sp,sp
ram:0005932e  jmp [lp]
*/
