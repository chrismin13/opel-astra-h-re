// CTextBaseWnd_PaintAll @ ram:00060cdc  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CTextBaseWnd_PaintAll(int param_1)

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
ram:00060cdc  addi -0xd8,sp,sp
ram:00060ce0  st.w lp,0xd4[sp]
ram:00060ce4  st.w r28,0xd0[sp]
ram:00060ce8  st.w r29,0xcc[sp]
ram:00060cec  movhi 0x108,r0,r17
ram:00060cf0  ld.bu 0x860[r17],r17
ram:00060cf4  mov r6,r29
ram:00060cf6  cmp r0,r17
ram:00060cf8  bne 0x00060cfe
ram:00060cfa  jr 0x00060e62
ram:00060cfe  LAB_ram_00060cfe: ld.bu 0xc[r29],r16
ram:00060d02  cmp r0,r16
ram:00060d04  bne 0x00060d0a
ram:00060d06  jr 0x00060e62
ram:00060d0a  LAB_ram_00060d0a: mov 0x1,r15
ram:00060d0c  movhi 0x108,r0,r1
ram:00060d10  st.b r15,0x862[r1]
ram:00060d14  ld.hu 0x14[r29],r14
ram:00060d18  cmp r0,r14
ram:00060d1a  bne 0x00060d20
ram:00060d1c  jr 0x00060e62
ram:00060d20  LAB_ram_00060d20: ld.hu 0x16[r29],r13
ram:00060d24  cmp r0,r13
ram:00060d26  bne 0x00060d2c
ram:00060d28  jr 0x00060e62
ram:00060d2c  LAB_ram_00060d2c: movea 0x6c,sp,r6
ram:00060d30  jarl 0x000b1cf8,lp
ram:00060d34  ld.h 0x10[r29],r12
ram:00060d38  ld.hu 0x14[r29],r11
ram:00060d3c  ld.h 0x12[r29],r16
ram:00060d40  ld.hu 0x16[r29],r15
ram:00060d44  st.h r12,0x64[sp]
ram:00060d48  add r12,r11
ram:00060d4a  st.h r16,0x66[sp]
ram:00060d4e  addi -0x1,r11,r17
ram:00060d52  st.h r17,0x68[sp]
ram:00060d56  add r16,r15
ram:00060d58  addi -0x1,r15,r13
ram:00060d5c  st.h r13,0x6a[sp]
ram:00060d60  mov r29,r6
ram:00060d62  movea 0x64,sp,r7
ram:00060d66  jarl 0x00066dae,lp
ram:00060d6a  ld.w 0x2c[r29],r12
ram:00060d6e  ld.h 0x60[r12],r11
ram:00060d72  ld.w 0x64[r12],r10
ram:00060d76  mov 0x60d82,lp
ram:00060d7c  mov r11,r6
ram:00060d7e  add r29,r6
ram:00060d80  jmp [r10]
ram:00060d82  movea 0xc4,sp,r6
ram:00060d86  jarl 0x000385d0,lp
ram:00060d8a  movhi 0x108,r0,r10
ram:00060d8e  ld.w 0x878[r10],r7
ram:00060d92  ld.w 0xc8[sp],r17
ram:00060d96  movea 0x878,r10,r10
ram:00060d9a  ld.w 0x4[r10],r8
ram:00060d9e  ld.w 0xc4[sp],r9
ram:00060da2  movea 0x4,sp,r6
ram:00060da6  st.w r17,0x0[sp]
ram:00060daa  jarl 0x0003864a,lp
ram:00060dae  ld.w 0x4[sp],r16
ram:00060db2  cmp 0x5,r16
ram:00060db4  bc 0x00060dd2
ram:00060db6  jarl 0x00008ac0,lp
ram:00060dba  ld.w 0xc4[sp],r13
ram:00060dbe  movhi 0x108,r0,r14
ram:00060dc2  st.w r13,0x878[r14]
ram:00060dc6  ld.w 0xc8[sp],r12
ram:00060dca  movea 0x878,r14,r14
ram:00060dce  st.w r12,0x4[r14]
ram:00060dd2  LAB_ram_00060dd2: movhi 0x108,r0,r11
ram:00060dd6  ld.bu 0x861[r11],r11
ram:00060dda  cmp r0,r11
ram:00060ddc  bne 0x00060e5a
ram:00060dde  movea 0xc,sp,r6
ram:00060de2  jarl 0x000b1cf8,lp
ram:00060de6  ld.h 0x10[sp],r10
ram:00060dea  ld.h 0x12[sp],r17
ram:00060dee  ld.h 0x14[sp],r16
ram:00060df2  ld.h 0x16[sp],r15
ram:00060df6  st.h r10,0x70[sp]
ram:00060dfa  st.h r17,0x72[sp]
ram:00060dfe  st.h r16,0x74[sp]
ram:00060e02  st.h r15,0x76[sp]
ram:00060e06  movea 0x6c,sp,r6
ram:00060e0a  jarl 0x000b1cd8,lp
ram:00060e0e  mov 0x0,r28
ram:00060e10  br 0x00060e52
ram:00060e12  LAB_ram_00060e12: mov r28,r10
ram:00060e14  shl 0x2,r10
ram:00060e16  mov r10,r13
ram:00060e18  add r29,r13
ram:00060e1a  ld.w 0x30[r13],r11
ram:00060e1e  movea 0x30,r29,r12
ram:00060e22  mov r12,r17
ram:00060e24  add r17,r10
ram:00060e26  ld.w 0x2c[r11],r11
ram:00060e2a  ld.w 0x0[r10],r6
ram:00060e2e  ld.h 0xa0[r11],r15
ram:00060e32  ld.w 0xa4[r11],r13
ram:00060e36  mov 0x60e42,lp
ram:00060e3c  mov r15,r14
ram:00060e3e  add r14,r6
ram:00060e40  jmp [r13]
ram:00060e42  movhi 0x108,r0,r12
ram:00060e46  ld.bu 0x861[r12],r12
ram:00060e4a  cmp r0,r12
ram:00060e4c  bne 0x00060e5a
ram:00060e4e  add 0x1,r28
ram:00060e50  zxh r28
ram:00060e52  LAB_ram_00060e52: ld.hu 0x64[r29],r10
ram:00060e56  cmp r10,r28
ram:00060e58  bc 0x00060e12
ram:00060e5a  LAB_ram_00060e5a: movea 0x6c,sp,r6
ram:00060e5e  jarl 0x000b1cd8,lp
ram:00060e62  LAB_ram_00060e62: ld.w 0xd0[sp],r28
ram:00060e66  ld.w 0xcc[sp],r29
ram:00060e6a  ld.w 0xd4[sp],lp
ram:00060e6e  addi 0xd8,sp,sp
ram:00060e72  jmp [lp]
*/
