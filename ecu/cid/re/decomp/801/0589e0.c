// CPopupCtrlPanel_PaintAll @ ram:000589e0  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CPopupCtrlPanel_PaintAll(int param_1)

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
ram:000589e0  addi -0xd8,sp,sp
ram:000589e4  st.w lp,0xd4[sp]
ram:000589e8  st.w r28,0xd0[sp]
ram:000589ec  st.w r29,0xcc[sp]
ram:000589f0  movhi 0x108,r0,r17
ram:000589f4  ld.bu 0x860[r17],r17
ram:000589f8  mov r6,r29
ram:000589fa  cmp r0,r17
ram:000589fc  bne 0x00058a02
ram:000589fe  jr 0x00058b66
ram:00058a02  LAB_ram_00058a02: ld.bu 0xc[r29],r16
ram:00058a06  cmp r0,r16
ram:00058a08  bne 0x00058a0e
ram:00058a0a  jr 0x00058b66
ram:00058a0e  LAB_ram_00058a0e: mov 0x1,r15
ram:00058a10  movhi 0x108,r0,r1
ram:00058a14  st.b r15,0x862[r1]
ram:00058a18  ld.hu 0x14[r29],r14
ram:00058a1c  cmp r0,r14
ram:00058a1e  bne 0x00058a24
ram:00058a20  jr 0x00058b66
ram:00058a24  LAB_ram_00058a24: ld.hu 0x16[r29],r13
ram:00058a28  cmp r0,r13
ram:00058a2a  bne 0x00058a30
ram:00058a2c  jr 0x00058b66
ram:00058a30  LAB_ram_00058a30: movea 0x6c,sp,r6
ram:00058a34  jarl 0x000b1cf8,lp
ram:00058a38  ld.h 0x10[r29],r12
ram:00058a3c  ld.hu 0x14[r29],r11
ram:00058a40  ld.h 0x12[r29],r16
ram:00058a44  ld.hu 0x16[r29],r15
ram:00058a48  st.h r12,0x64[sp]
ram:00058a4c  add r12,r11
ram:00058a4e  st.h r16,0x66[sp]
ram:00058a52  addi -0x1,r11,r17
ram:00058a56  st.h r17,0x68[sp]
ram:00058a5a  add r16,r15
ram:00058a5c  addi -0x1,r15,r13
ram:00058a60  st.h r13,0x6a[sp]
ram:00058a64  mov r29,r6
ram:00058a66  movea 0x64,sp,r7
ram:00058a6a  jarl 0x00066dae,lp
ram:00058a6e  ld.w 0x2c[r29],r12
ram:00058a72  ld.h 0x60[r12],r11
ram:00058a76  ld.w 0x64[r12],r10
ram:00058a7a  mov 0x58a86,lp
ram:00058a80  mov r11,r6
ram:00058a82  add r29,r6
ram:00058a84  jmp [r10]
ram:00058a86  movea 0xc4,sp,r6
ram:00058a8a  jarl 0x000385d0,lp
ram:00058a8e  movhi 0x108,r0,r10
ram:00058a92  ld.w 0x878[r10],r7
ram:00058a96  ld.w 0xc8[sp],r17
ram:00058a9a  movea 0x878,r10,r10
ram:00058a9e  ld.w 0x4[r10],r8
ram:00058aa2  ld.w 0xc4[sp],r9
ram:00058aa6  movea 0x4,sp,r6
ram:00058aaa  st.w r17,0x0[sp]
ram:00058aae  jarl 0x0003864a,lp
ram:00058ab2  ld.w 0x4[sp],r16
ram:00058ab6  cmp 0x5,r16
ram:00058ab8  bc 0x00058ad6
ram:00058aba  jarl 0x00008ac0,lp
ram:00058abe  ld.w 0xc4[sp],r13
ram:00058ac2  movhi 0x108,r0,r14
ram:00058ac6  st.w r13,0x878[r14]
ram:00058aca  ld.w 0xc8[sp],r12
ram:00058ace  movea 0x878,r14,r14
ram:00058ad2  st.w r12,0x4[r14]
ram:00058ad6  LAB_ram_00058ad6: movhi 0x108,r0,r11
ram:00058ada  ld.bu 0x861[r11],r11
ram:00058ade  cmp r0,r11
ram:00058ae0  bne 0x00058b5e
ram:00058ae2  movea 0xc,sp,r6
ram:00058ae6  jarl 0x000b1cf8,lp
ram:00058aea  ld.h 0x10[sp],r10
ram:00058aee  ld.h 0x12[sp],r17
ram:00058af2  ld.h 0x14[sp],r16
ram:00058af6  ld.h 0x16[sp],r15
ram:00058afa  st.h r10,0x70[sp]
ram:00058afe  st.h r17,0x72[sp]
ram:00058b02  st.h r16,0x74[sp]
ram:00058b06  st.h r15,0x76[sp]
ram:00058b0a  movea 0x6c,sp,r6
ram:00058b0e  jarl 0x000b1cd8,lp
ram:00058b12  mov 0x0,r28
ram:00058b14  br 0x00058b56
ram:00058b16  LAB_ram_00058b16: mov r28,r10
ram:00058b18  shl 0x2,r10
ram:00058b1a  mov r10,r13
ram:00058b1c  add r29,r13
ram:00058b1e  ld.w 0x30[r13],r11
ram:00058b22  movea 0x30,r29,r12
ram:00058b26  mov r12,r17
ram:00058b28  add r17,r10
ram:00058b2a  ld.w 0x2c[r11],r11
ram:00058b2e  ld.w 0x0[r10],r6
ram:00058b32  ld.h 0xa0[r11],r15
ram:00058b36  ld.w 0xa4[r11],r13
ram:00058b3a  mov 0x58b46,lp
ram:00058b40  mov r15,r14
ram:00058b42  add r14,r6
ram:00058b44  jmp [r13]
ram:00058b46  movhi 0x108,r0,r12
ram:00058b4a  ld.bu 0x861[r12],r12
ram:00058b4e  cmp r0,r12
ram:00058b50  bne 0x00058b5e
ram:00058b52  add 0x1,r28
ram:00058b54  zxh r28
ram:00058b56  LAB_ram_00058b56: ld.hu 0xf8[r29],r10
ram:00058b5a  cmp r10,r28
ram:00058b5c  bc 0x00058b16
ram:00058b5e  LAB_ram_00058b5e: movea 0x6c,sp,r6
ram:00058b62  jarl 0x000b1cd8,lp
ram:00058b66  LAB_ram_00058b66: ld.w 0xd0[sp],r28
ram:00058b6a  ld.w 0xcc[sp],r29
ram:00058b6e  ld.w 0xd4[sp],lp
ram:00058b72  addi 0xd8,sp,sp
ram:00058b76  jmp [lp]
*/
