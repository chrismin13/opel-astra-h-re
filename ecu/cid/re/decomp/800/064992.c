// CTypewriterBase_PaintAll @ ram:00064992  (408 bytes)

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
ram:00064992  addi -0xd8,sp,sp
ram:00064996  st.w lp,0xd4[sp]
ram:0006499a  st.w r28,0xd0[sp]
ram:0006499e  st.w r29,0xcc[sp]
ram:000649a2  movhi 0x108,r0,r17
ram:000649a6  ld.bu 0x860[r17],r17
ram:000649aa  mov r6,r29
ram:000649ac  cmp r0,r17
ram:000649ae  bne 0x000649b4
ram:000649b0  jr 0x00064b18
ram:000649b4  LAB_ram_000649b4: ld.bu 0xc[r29],r16
ram:000649b8  cmp r0,r16
ram:000649ba  bne 0x000649c0
ram:000649bc  jr 0x00064b18
ram:000649c0  LAB_ram_000649c0: mov 0x1,r15
ram:000649c2  movhi 0x108,r0,r1
ram:000649c6  st.b r15,0x862[r1]
ram:000649ca  ld.hu 0x14[r29],r14
ram:000649ce  cmp r0,r14
ram:000649d0  bne 0x000649d6
ram:000649d2  jr 0x00064b18
ram:000649d6  LAB_ram_000649d6: ld.hu 0x16[r29],r13
ram:000649da  cmp r0,r13
ram:000649dc  bne 0x000649e2
ram:000649de  jr 0x00064b18
ram:000649e2  LAB_ram_000649e2: movea 0x6c,sp,r6
ram:000649e6  jarl 0x000b0e48,lp
ram:000649ea  ld.h 0x10[r29],r12
ram:000649ee  ld.hu 0x14[r29],r11
ram:000649f2  ld.h 0x12[r29],r16
ram:000649f6  ld.hu 0x16[r29],r15
ram:000649fa  st.h r12,0x64[sp]
ram:000649fe  add r12,r11
ram:00064a00  st.h r16,0x66[sp]
ram:00064a04  addi -0x1,r11,r17
ram:00064a08  st.h r17,0x68[sp]
ram:00064a0c  add r16,r15
ram:00064a0e  addi -0x1,r15,r13
ram:00064a12  st.h r13,0x6a[sp]
ram:00064a16  mov r29,r6
ram:00064a18  movea 0x64,sp,r7
ram:00064a1c  jarl 0x00066c8c,lp
ram:00064a20  ld.w 0x2c[r29],r12
ram:00064a24  ld.h 0x60[r12],r11
ram:00064a28  ld.w 0x64[r12],r10
ram:00064a2c  mov 0x64a38,lp
ram:00064a32  mov r11,r6
ram:00064a34  add r29,r6
ram:00064a36  jmp [r10]
ram:00064a38  movea 0xc4,sp,r6
ram:00064a3c  jarl 0x000385be,lp
ram:00064a40  movhi 0x108,r0,r10
ram:00064a44  ld.w 0x878[r10],r7
ram:00064a48  ld.w 0xc8[sp],r17
ram:00064a4c  movea 0x878,r10,r10
ram:00064a50  ld.w 0x4[r10],r8
ram:00064a54  ld.w 0xc4[sp],r9
ram:00064a58  movea 0x4,sp,r6
ram:00064a5c  st.w r17,0x0[sp]
ram:00064a60  jarl 0x00038638,lp
ram:00064a64  ld.w 0x4[sp],r16
ram:00064a68  cmp 0x5,r16
ram:00064a6a  bc 0x00064a88
ram:00064a6c  jarl 0x00008ac0,lp
ram:00064a70  ld.w 0xc4[sp],r13
ram:00064a74  movhi 0x108,r0,r14
ram:00064a78  st.w r13,0x878[r14]
ram:00064a7c  ld.w 0xc8[sp],r12
ram:00064a80  movea 0x878,r14,r14
ram:00064a84  st.w r12,0x4[r14]
ram:00064a88  LAB_ram_00064a88: movhi 0x108,r0,r11
ram:00064a8c  ld.bu 0x861[r11],r11
ram:00064a90  cmp r0,r11
ram:00064a92  bne 0x00064b10
ram:00064a94  movea 0xc,sp,r6
ram:00064a98  jarl 0x000b0e48,lp
ram:00064a9c  ld.h 0x10[sp],r10
ram:00064aa0  ld.h 0x12[sp],r17
ram:00064aa4  ld.h 0x14[sp],r16
ram:00064aa8  ld.h 0x16[sp],r15
ram:00064aac  st.h r10,0x70[sp]
ram:00064ab0  st.h r17,0x72[sp]
ram:00064ab4  st.h r16,0x74[sp]
ram:00064ab8  st.h r15,0x76[sp]
ram:00064abc  movea 0x6c,sp,r6
ram:00064ac0  jarl 0x000b0e28,lp
ram:00064ac4  mov 0x0,r28
ram:00064ac6  br 0x00064b08
ram:00064ac8  LAB_ram_00064ac8: mov r28,r10
ram:00064aca  shl 0x2,r10
ram:00064acc  mov r10,r13
ram:00064ace  add r29,r13
ram:00064ad0  ld.w 0x30[r13],r11
ram:00064ad4  movea 0x30,r29,r12
ram:00064ad8  mov r12,r17
ram:00064ada  add r17,r10
ram:00064adc  ld.w 0x2c[r11],r11
ram:00064ae0  ld.w 0x0[r10],r6
ram:00064ae4  ld.h 0xa0[r11],r15
ram:00064ae8  ld.w 0xa4[r11],r13
ram:00064aec  mov 0x64af8,lp
ram:00064af2  mov r15,r14
ram:00064af4  add r14,r6
ram:00064af6  jmp [r13]
ram:00064af8  movhi 0x108,r0,r12
ram:00064afc  ld.bu 0x861[r12],r12
ram:00064b00  cmp r0,r12
ram:00064b02  bne 0x00064b10
ram:00064b04  add 0x1,r28
ram:00064b06  zxh r28
ram:00064b08  LAB_ram_00064b08: ld.hu 0x64[r29],r10
ram:00064b0c  cmp r10,r28
ram:00064b0e  bc 0x00064ac8
ram:00064b10  LAB_ram_00064b10: movea 0x6c,sp,r6
ram:00064b14  jarl 0x000b0e28,lp
ram:00064b18  LAB_ram_00064b18: ld.w 0xd0[sp],r28
ram:00064b1c  ld.w 0xcc[sp],r29
ram:00064b20  ld.w 0xd4[sp],lp
ram:00064b24  addi 0xd8,sp,sp
ram:00064b28  jmp [lp]
*/
