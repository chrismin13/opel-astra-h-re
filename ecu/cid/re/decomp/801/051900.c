// CIconBase_PaintAll @ ram:00051900  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CIconBase_PaintAll(int param_1)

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
ram:00051900  addi -0xd8,sp,sp
ram:00051904  st.w lp,0xd4[sp]
ram:00051908  st.w r28,0xd0[sp]
ram:0005190c  st.w r29,0xcc[sp]
ram:00051910  movhi 0x108,r0,r17
ram:00051914  ld.bu 0x860[r17],r17
ram:00051918  mov r6,r29
ram:0005191a  cmp r0,r17
ram:0005191c  bne 0x00051922
ram:0005191e  jr 0x00051a86
ram:00051922  LAB_ram_00051922: ld.bu 0xc[r29],r16
ram:00051926  cmp r0,r16
ram:00051928  bne 0x0005192e
ram:0005192a  jr 0x00051a86
ram:0005192e  LAB_ram_0005192e: mov 0x1,r15
ram:00051930  movhi 0x108,r0,r1
ram:00051934  st.b r15,0x862[r1]
ram:00051938  ld.hu 0x14[r29],r14
ram:0005193c  cmp r0,r14
ram:0005193e  bne 0x00051944
ram:00051940  jr 0x00051a86
ram:00051944  LAB_ram_00051944: ld.hu 0x16[r29],r13
ram:00051948  cmp r0,r13
ram:0005194a  bne 0x00051950
ram:0005194c  jr 0x00051a86
ram:00051950  LAB_ram_00051950: movea 0x6c,sp,r6
ram:00051954  jarl 0x000b1cf8,lp
ram:00051958  ld.h 0x10[r29],r12
ram:0005195c  ld.hu 0x14[r29],r11
ram:00051960  ld.h 0x12[r29],r16
ram:00051964  ld.hu 0x16[r29],r15
ram:00051968  st.h r12,0x64[sp]
ram:0005196c  add r12,r11
ram:0005196e  st.h r16,0x66[sp]
ram:00051972  addi -0x1,r11,r17
ram:00051976  st.h r17,0x68[sp]
ram:0005197a  add r16,r15
ram:0005197c  addi -0x1,r15,r13
ram:00051980  st.h r13,0x6a[sp]
ram:00051984  mov r29,r6
ram:00051986  movea 0x64,sp,r7
ram:0005198a  jarl 0x00066dae,lp
ram:0005198e  ld.w 0x2c[r29],r12
ram:00051992  ld.h 0x60[r12],r11
ram:00051996  ld.w 0x64[r12],r10
ram:0005199a  mov 0x519a6,lp
ram:000519a0  mov r11,r6
ram:000519a2  add r29,r6
ram:000519a4  jmp [r10]
ram:000519a6  movea 0xc4,sp,r6
ram:000519aa  jarl 0x000385d0,lp
ram:000519ae  movhi 0x108,r0,r10
ram:000519b2  ld.w 0x878[r10],r7
ram:000519b6  ld.w 0xc8[sp],r17
ram:000519ba  movea 0x878,r10,r10
ram:000519be  ld.w 0x4[r10],r8
ram:000519c2  ld.w 0xc4[sp],r9
ram:000519c6  movea 0x4,sp,r6
ram:000519ca  st.w r17,0x0[sp]
ram:000519ce  jarl 0x0003864a,lp
ram:000519d2  ld.w 0x4[sp],r16
ram:000519d6  cmp 0x5,r16
ram:000519d8  bc 0x000519f6
ram:000519da  jarl 0x00008ac0,lp
ram:000519de  ld.w 0xc4[sp],r13
ram:000519e2  movhi 0x108,r0,r14
ram:000519e6  st.w r13,0x878[r14]
ram:000519ea  ld.w 0xc8[sp],r12
ram:000519ee  movea 0x878,r14,r14
ram:000519f2  st.w r12,0x4[r14]
ram:000519f6  LAB_ram_000519f6: movhi 0x108,r0,r11
ram:000519fa  ld.bu 0x861[r11],r11
ram:000519fe  cmp r0,r11
ram:00051a00  bne 0x00051a7e
ram:00051a02  movea 0xc,sp,r6
ram:00051a06  jarl 0x000b1cf8,lp
ram:00051a0a  ld.h 0x10[sp],r10
ram:00051a0e  ld.h 0x12[sp],r17
ram:00051a12  ld.h 0x14[sp],r16
ram:00051a16  ld.h 0x16[sp],r15
ram:00051a1a  st.h r10,0x70[sp]
ram:00051a1e  st.h r17,0x72[sp]
ram:00051a22  st.h r16,0x74[sp]
ram:00051a26  st.h r15,0x76[sp]
ram:00051a2a  movea 0x6c,sp,r6
ram:00051a2e  jarl 0x000b1cd8,lp
ram:00051a32  mov 0x0,r28
ram:00051a34  br 0x00051a76
ram:00051a36  LAB_ram_00051a36: mov r28,r10
ram:00051a38  shl 0x2,r10
ram:00051a3a  mov r10,r13
ram:00051a3c  add r29,r13
ram:00051a3e  ld.w 0x30[r13],r11
ram:00051a42  movea 0x30,r29,r12
ram:00051a46  mov r12,r17
ram:00051a48  add r17,r10
ram:00051a4a  ld.w 0x2c[r11],r11
ram:00051a4e  ld.w 0x0[r10],r6
ram:00051a52  ld.h 0xa0[r11],r15
ram:00051a56  ld.w 0xa4[r11],r13
ram:00051a5a  mov 0x51a66,lp
ram:00051a60  mov r15,r14
ram:00051a62  add r14,r6
ram:00051a64  jmp [r13]
ram:00051a66  movhi 0x108,r0,r12
ram:00051a6a  ld.bu 0x861[r12],r12
ram:00051a6e  cmp r0,r12
ram:00051a70  bne 0x00051a7e
ram:00051a72  add 0x1,r28
ram:00051a74  zxh r28
ram:00051a76  LAB_ram_00051a76: ld.hu 0x64[r29],r10
ram:00051a7a  cmp r10,r28
ram:00051a7c  bc 0x00051a36
ram:00051a7e  LAB_ram_00051a7e: movea 0x6c,sp,r6
ram:00051a82  jarl 0x000b1cd8,lp
ram:00051a86  LAB_ram_00051a86: ld.w 0xd0[sp],r28
ram:00051a8a  ld.w 0xcc[sp],r29
ram:00051a8e  ld.w 0xd4[sp],lp
ram:00051a92  addi 0xd8,sp,sp
ram:00051a96  jmp [lp]
*/
