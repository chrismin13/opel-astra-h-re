// CTypewriterBase_PaintAll @ ram:00064ab4  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CTypewriterBase_PaintAll(int param_1)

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
ram:00064ab4  addi -0xd8,sp,sp
ram:00064ab8  st.w lp,0xd4[sp]
ram:00064abc  st.w r28,0xd0[sp]
ram:00064ac0  st.w r29,0xcc[sp]
ram:00064ac4  movhi 0x108,r0,r17
ram:00064ac8  ld.bu 0x860[r17],r17
ram:00064acc  mov r6,r29
ram:00064ace  cmp r0,r17
ram:00064ad0  bne 0x00064ad6
ram:00064ad2  jr 0x00064c3a
ram:00064ad6  LAB_ram_00064ad6: ld.bu 0xc[r29],r16
ram:00064ada  cmp r0,r16
ram:00064adc  bne 0x00064ae2
ram:00064ade  jr 0x00064c3a
ram:00064ae2  LAB_ram_00064ae2: mov 0x1,r15
ram:00064ae4  movhi 0x108,r0,r1
ram:00064ae8  st.b r15,0x862[r1]
ram:00064aec  ld.hu 0x14[r29],r14
ram:00064af0  cmp r0,r14
ram:00064af2  bne 0x00064af8
ram:00064af4  jr 0x00064c3a
ram:00064af8  LAB_ram_00064af8: ld.hu 0x16[r29],r13
ram:00064afc  cmp r0,r13
ram:00064afe  bne 0x00064b04
ram:00064b00  jr 0x00064c3a
ram:00064b04  LAB_ram_00064b04: movea 0x6c,sp,r6
ram:00064b08  jarl 0x000b1cf8,lp
ram:00064b0c  ld.h 0x10[r29],r12
ram:00064b10  ld.hu 0x14[r29],r11
ram:00064b14  ld.h 0x12[r29],r16
ram:00064b18  ld.hu 0x16[r29],r15
ram:00064b1c  st.h r12,0x64[sp]
ram:00064b20  add r12,r11
ram:00064b22  st.h r16,0x66[sp]
ram:00064b26  addi -0x1,r11,r17
ram:00064b2a  st.h r17,0x68[sp]
ram:00064b2e  add r16,r15
ram:00064b30  addi -0x1,r15,r13
ram:00064b34  st.h r13,0x6a[sp]
ram:00064b38  mov r29,r6
ram:00064b3a  movea 0x64,sp,r7
ram:00064b3e  jarl 0x00066dae,lp
ram:00064b42  ld.w 0x2c[r29],r12
ram:00064b46  ld.h 0x60[r12],r11
ram:00064b4a  ld.w 0x64[r12],r10
ram:00064b4e  mov 0x64b5a,lp
ram:00064b54  mov r11,r6
ram:00064b56  add r29,r6
ram:00064b58  jmp [r10]
ram:00064b5a  movea 0xc4,sp,r6
ram:00064b5e  jarl 0x000385d0,lp
ram:00064b62  movhi 0x108,r0,r10
ram:00064b66  ld.w 0x878[r10],r7
ram:00064b6a  ld.w 0xc8[sp],r17
ram:00064b6e  movea 0x878,r10,r10
ram:00064b72  ld.w 0x4[r10],r8
ram:00064b76  ld.w 0xc4[sp],r9
ram:00064b7a  movea 0x4,sp,r6
ram:00064b7e  st.w r17,0x0[sp]
ram:00064b82  jarl 0x0003864a,lp
ram:00064b86  ld.w 0x4[sp],r16
ram:00064b8a  cmp 0x5,r16
ram:00064b8c  bc 0x00064baa
ram:00064b8e  jarl 0x00008ac0,lp
ram:00064b92  ld.w 0xc4[sp],r13
ram:00064b96  movhi 0x108,r0,r14
ram:00064b9a  st.w r13,0x878[r14]
ram:00064b9e  ld.w 0xc8[sp],r12
ram:00064ba2  movea 0x878,r14,r14
ram:00064ba6  st.w r12,0x4[r14]
ram:00064baa  LAB_ram_00064baa: movhi 0x108,r0,r11
ram:00064bae  ld.bu 0x861[r11],r11
ram:00064bb2  cmp r0,r11
ram:00064bb4  bne 0x00064c32
ram:00064bb6  movea 0xc,sp,r6
ram:00064bba  jarl 0x000b1cf8,lp
ram:00064bbe  ld.h 0x10[sp],r10
ram:00064bc2  ld.h 0x12[sp],r17
ram:00064bc6  ld.h 0x14[sp],r16
ram:00064bca  ld.h 0x16[sp],r15
ram:00064bce  st.h r10,0x70[sp]
ram:00064bd2  st.h r17,0x72[sp]
ram:00064bd6  st.h r16,0x74[sp]
ram:00064bda  st.h r15,0x76[sp]
ram:00064bde  movea 0x6c,sp,r6
ram:00064be2  jarl 0x000b1cd8,lp
ram:00064be6  mov 0x0,r28
ram:00064be8  br 0x00064c2a
ram:00064bea  LAB_ram_00064bea: mov r28,r10
ram:00064bec  shl 0x2,r10
ram:00064bee  mov r10,r13
ram:00064bf0  add r29,r13
ram:00064bf2  ld.w 0x30[r13],r11
ram:00064bf6  movea 0x30,r29,r12
ram:00064bfa  mov r12,r17
ram:00064bfc  add r17,r10
ram:00064bfe  ld.w 0x2c[r11],r11
ram:00064c02  ld.w 0x0[r10],r6
ram:00064c06  ld.h 0xa0[r11],r15
ram:00064c0a  ld.w 0xa4[r11],r13
ram:00064c0e  mov 0x64c1a,lp
ram:00064c14  mov r15,r14
ram:00064c16  add r14,r6
ram:00064c18  jmp [r13]
ram:00064c1a  movhi 0x108,r0,r12
ram:00064c1e  ld.bu 0x861[r12],r12
ram:00064c22  cmp r0,r12
ram:00064c24  bne 0x00064c32
ram:00064c26  add 0x1,r28
ram:00064c28  zxh r28
ram:00064c2a  LAB_ram_00064c2a: ld.hu 0x64[r29],r10
ram:00064c2e  cmp r10,r28
ram:00064c30  bc 0x00064bea
ram:00064c32  LAB_ram_00064c32: movea 0x6c,sp,r6
ram:00064c36  jarl 0x000b1cd8,lp
ram:00064c3a  LAB_ram_00064c3a: ld.w 0xd0[sp],r28
ram:00064c3e  ld.w 0xcc[sp],r29
ram:00064c42  ld.w 0xd4[sp],lp
ram:00064c46  addi 0xd8,sp,sp
ram:00064c4a  jmp [lp]
*/
