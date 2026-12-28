// CCtrl_PaintAll @ ram:0004ac9c  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CCtrl_PaintAll(int param_1)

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
ram:0004ac9c  addi -0xd8,sp,sp
ram:0004aca0  st.w lp,0xd4[sp]
ram:0004aca4  st.w r28,0xd0[sp]
ram:0004aca8  st.w r29,0xcc[sp]
ram:0004acac  movhi 0x108,r0,r17
ram:0004acb0  ld.bu 0x860[r17],r17
ram:0004acb4  mov r6,r29
ram:0004acb6  cmp r0,r17
ram:0004acb8  bne 0x0004acbe
ram:0004acba  jr 0x0004ae22
ram:0004acbe  LAB_ram_0004acbe: ld.bu 0xc[r29],r16
ram:0004acc2  cmp r0,r16
ram:0004acc4  bne 0x0004acca
ram:0004acc6  jr 0x0004ae22
ram:0004acca  LAB_ram_0004acca: mov 0x1,r15
ram:0004accc  movhi 0x108,r0,r1
ram:0004acd0  st.b r15,0x862[r1]
ram:0004acd4  ld.hu 0x14[r29],r14
ram:0004acd8  cmp r0,r14
ram:0004acda  bne 0x0004ace0
ram:0004acdc  jr 0x0004ae22
ram:0004ace0  LAB_ram_0004ace0: ld.hu 0x16[r29],r13
ram:0004ace4  cmp r0,r13
ram:0004ace6  bne 0x0004acec
ram:0004ace8  jr 0x0004ae22
ram:0004acec  LAB_ram_0004acec: movea 0x6c,sp,r6
ram:0004acf0  jarl 0x000b1cf8,lp
ram:0004acf4  ld.h 0x10[r29],r12
ram:0004acf8  ld.hu 0x14[r29],r11
ram:0004acfc  ld.h 0x12[r29],r16
ram:0004ad00  ld.hu 0x16[r29],r15
ram:0004ad04  st.h r12,0x64[sp]
ram:0004ad08  add r12,r11
ram:0004ad0a  st.h r16,0x66[sp]
ram:0004ad0e  addi -0x1,r11,r17
ram:0004ad12  st.h r17,0x68[sp]
ram:0004ad16  add r16,r15
ram:0004ad18  addi -0x1,r15,r13
ram:0004ad1c  st.h r13,0x6a[sp]
ram:0004ad20  mov r29,r6
ram:0004ad22  movea 0x64,sp,r7
ram:0004ad26  jarl 0x00066dae,lp
ram:0004ad2a  ld.w 0x2c[r29],r12
ram:0004ad2e  ld.h 0x60[r12],r11
ram:0004ad32  ld.w 0x64[r12],r10
ram:0004ad36  mov 0x4ad42,lp
ram:0004ad3c  mov r11,r6
ram:0004ad3e  add r29,r6
ram:0004ad40  jmp [r10]
ram:0004ad42  movea 0xc4,sp,r6
ram:0004ad46  jarl 0x000385d0,lp
ram:0004ad4a  movhi 0x108,r0,r10
ram:0004ad4e  ld.w 0x878[r10],r7
ram:0004ad52  ld.w 0xc8[sp],r17
ram:0004ad56  movea 0x878,r10,r10
ram:0004ad5a  ld.w 0x4[r10],r8
ram:0004ad5e  ld.w 0xc4[sp],r9
ram:0004ad62  movea 0x4,sp,r6
ram:0004ad66  st.w r17,0x0[sp]
ram:0004ad6a  jarl 0x0003864a,lp
ram:0004ad6e  ld.w 0x4[sp],r16
ram:0004ad72  cmp 0x5,r16
ram:0004ad74  bc 0x0004ad92
ram:0004ad76  jarl 0x00008ac0,lp
ram:0004ad7a  ld.w 0xc4[sp],r13
ram:0004ad7e  movhi 0x108,r0,r14
ram:0004ad82  st.w r13,0x878[r14]
ram:0004ad86  ld.w 0xc8[sp],r12
ram:0004ad8a  movea 0x878,r14,r14
ram:0004ad8e  st.w r12,0x4[r14]
ram:0004ad92  LAB_ram_0004ad92: movhi 0x108,r0,r11
ram:0004ad96  ld.bu 0x861[r11],r11
ram:0004ad9a  cmp r0,r11
ram:0004ad9c  bne 0x0004ae1a
ram:0004ad9e  movea 0xc,sp,r6
ram:0004ada2  jarl 0x000b1cf8,lp
ram:0004ada6  ld.h 0x10[sp],r10
ram:0004adaa  ld.h 0x12[sp],r17
ram:0004adae  ld.h 0x14[sp],r16
ram:0004adb2  ld.h 0x16[sp],r15
ram:0004adb6  st.h r10,0x70[sp]
ram:0004adba  st.h r17,0x72[sp]
ram:0004adbe  st.h r16,0x74[sp]
ram:0004adc2  st.h r15,0x76[sp]
ram:0004adc6  movea 0x6c,sp,r6
ram:0004adca  jarl 0x000b1cd8,lp
ram:0004adce  mov 0x0,r28
ram:0004add0  br 0x0004ae12
ram:0004add2  LAB_ram_0004add2: mov r28,r10
ram:0004add4  shl 0x2,r10
ram:0004add6  mov r10,r13
ram:0004add8  add r29,r13
ram:0004adda  ld.w 0x30[r13],r11
ram:0004adde  movea 0x30,r29,r12
ram:0004ade2  mov r12,r17
ram:0004ade4  add r17,r10
ram:0004ade6  ld.w 0x2c[r11],r11
ram:0004adea  ld.w 0x0[r10],r6
ram:0004adee  ld.h 0xa0[r11],r15
ram:0004adf2  ld.w 0xa4[r11],r13
ram:0004adf6  mov 0x4ae02,lp
ram:0004adfc  mov r15,r14
ram:0004adfe  add r14,r6
ram:0004ae00  jmp [r13]
ram:0004ae02  movhi 0x108,r0,r12
ram:0004ae06  ld.bu 0x861[r12],r12
ram:0004ae0a  cmp r0,r12
ram:0004ae0c  bne 0x0004ae1a
ram:0004ae0e  add 0x1,r28
ram:0004ae10  zxh r28
ram:0004ae12  LAB_ram_0004ae12: ld.hu 0x64[r29],r10
ram:0004ae16  cmp r10,r28
ram:0004ae18  bc 0x0004add2
ram:0004ae1a  LAB_ram_0004ae1a: movea 0x6c,sp,r6
ram:0004ae1e  jarl 0x000b1cd8,lp
ram:0004ae22  LAB_ram_0004ae22: ld.w 0xd0[sp],r28
ram:0004ae26  ld.w 0xcc[sp],r29
ram:0004ae2a  ld.w 0xd4[sp],lp
ram:0004ae2e  addi 0xd8,sp,sp
ram:0004ae32  jmp [lp]
*/
