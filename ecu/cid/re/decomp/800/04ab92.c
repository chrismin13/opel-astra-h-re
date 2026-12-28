// CCtrl_PaintAll @ ram:0004ab92  (408 bytes)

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
ram:0004ab92  addi -0xd8,sp,sp
ram:0004ab96  st.w lp,0xd4[sp]
ram:0004ab9a  st.w r28,0xd0[sp]
ram:0004ab9e  st.w r29,0xcc[sp]
ram:0004aba2  movhi 0x108,r0,r17
ram:0004aba6  ld.bu 0x860[r17],r17
ram:0004abaa  mov r6,r29
ram:0004abac  cmp r0,r17
ram:0004abae  bne 0x0004abb4
ram:0004abb0  jr 0x0004ad18
ram:0004abb4  LAB_ram_0004abb4: ld.bu 0xc[r29],r16
ram:0004abb8  cmp r0,r16
ram:0004abba  bne 0x0004abc0
ram:0004abbc  jr 0x0004ad18
ram:0004abc0  LAB_ram_0004abc0: mov 0x1,r15
ram:0004abc2  movhi 0x108,r0,r1
ram:0004abc6  st.b r15,0x862[r1]
ram:0004abca  ld.hu 0x14[r29],r14
ram:0004abce  cmp r0,r14
ram:0004abd0  bne 0x0004abd6
ram:0004abd2  jr 0x0004ad18
ram:0004abd6  LAB_ram_0004abd6: ld.hu 0x16[r29],r13
ram:0004abda  cmp r0,r13
ram:0004abdc  bne 0x0004abe2
ram:0004abde  jr 0x0004ad18
ram:0004abe2  LAB_ram_0004abe2: movea 0x6c,sp,r6
ram:0004abe6  jarl 0x000b0e48,lp
ram:0004abea  ld.h 0x10[r29],r12
ram:0004abee  ld.hu 0x14[r29],r11
ram:0004abf2  ld.h 0x12[r29],r16
ram:0004abf6  ld.hu 0x16[r29],r15
ram:0004abfa  st.h r12,0x64[sp]
ram:0004abfe  add r12,r11
ram:0004ac00  st.h r16,0x66[sp]
ram:0004ac04  addi -0x1,r11,r17
ram:0004ac08  st.h r17,0x68[sp]
ram:0004ac0c  add r16,r15
ram:0004ac0e  addi -0x1,r15,r13
ram:0004ac12  st.h r13,0x6a[sp]
ram:0004ac16  mov r29,r6
ram:0004ac18  movea 0x64,sp,r7
ram:0004ac1c  jarl 0x00066c8c,lp
ram:0004ac20  ld.w 0x2c[r29],r12
ram:0004ac24  ld.h 0x60[r12],r11
ram:0004ac28  ld.w 0x64[r12],r10
ram:0004ac2c  mov 0x4ac38,lp
ram:0004ac32  mov r11,r6
ram:0004ac34  add r29,r6
ram:0004ac36  jmp [r10]
ram:0004ac38  movea 0xc4,sp,r6
ram:0004ac3c  jarl 0x000385be,lp
ram:0004ac40  movhi 0x108,r0,r10
ram:0004ac44  ld.w 0x878[r10],r7
ram:0004ac48  ld.w 0xc8[sp],r17
ram:0004ac4c  movea 0x878,r10,r10
ram:0004ac50  ld.w 0x4[r10],r8
ram:0004ac54  ld.w 0xc4[sp],r9
ram:0004ac58  movea 0x4,sp,r6
ram:0004ac5c  st.w r17,0x0[sp]
ram:0004ac60  jarl 0x00038638,lp
ram:0004ac64  ld.w 0x4[sp],r16
ram:0004ac68  cmp 0x5,r16
ram:0004ac6a  bc 0x0004ac88
ram:0004ac6c  jarl 0x00008ac0,lp
ram:0004ac70  ld.w 0xc4[sp],r13
ram:0004ac74  movhi 0x108,r0,r14
ram:0004ac78  st.w r13,0x878[r14]
ram:0004ac7c  ld.w 0xc8[sp],r12
ram:0004ac80  movea 0x878,r14,r14
ram:0004ac84  st.w r12,0x4[r14]
ram:0004ac88  LAB_ram_0004ac88: movhi 0x108,r0,r11
ram:0004ac8c  ld.bu 0x861[r11],r11
ram:0004ac90  cmp r0,r11
ram:0004ac92  bne 0x0004ad10
ram:0004ac94  movea 0xc,sp,r6
ram:0004ac98  jarl 0x000b0e48,lp
ram:0004ac9c  ld.h 0x10[sp],r10
ram:0004aca0  ld.h 0x12[sp],r17
ram:0004aca4  ld.h 0x14[sp],r16
ram:0004aca8  ld.h 0x16[sp],r15
ram:0004acac  st.h r10,0x70[sp]
ram:0004acb0  st.h r17,0x72[sp]
ram:0004acb4  st.h r16,0x74[sp]
ram:0004acb8  st.h r15,0x76[sp]
ram:0004acbc  movea 0x6c,sp,r6
ram:0004acc0  jarl 0x000b0e28,lp
ram:0004acc4  mov 0x0,r28
ram:0004acc6  br 0x0004ad08
ram:0004acc8  LAB_ram_0004acc8: mov r28,r10
ram:0004acca  shl 0x2,r10
ram:0004accc  mov r10,r13
ram:0004acce  add r29,r13
ram:0004acd0  ld.w 0x30[r13],r11
ram:0004acd4  movea 0x30,r29,r12
ram:0004acd8  mov r12,r17
ram:0004acda  add r17,r10
ram:0004acdc  ld.w 0x2c[r11],r11
ram:0004ace0  ld.w 0x0[r10],r6
ram:0004ace4  ld.h 0xa0[r11],r15
ram:0004ace8  ld.w 0xa4[r11],r13
ram:0004acec  mov 0x4acf8,lp
ram:0004acf2  mov r15,r14
ram:0004acf4  add r14,r6
ram:0004acf6  jmp [r13]
ram:0004acf8  movhi 0x108,r0,r12
ram:0004acfc  ld.bu 0x861[r12],r12
ram:0004ad00  cmp r0,r12
ram:0004ad02  bne 0x0004ad10
ram:0004ad04  add 0x1,r28
ram:0004ad06  zxh r28
ram:0004ad08  LAB_ram_0004ad08: ld.hu 0x64[r29],r10
ram:0004ad0c  cmp r10,r28
ram:0004ad0e  bc 0x0004acc8
ram:0004ad10  LAB_ram_0004ad10: movea 0x6c,sp,r6
ram:0004ad14  jarl 0x000b0e28,lp
ram:0004ad18  LAB_ram_0004ad18: ld.w 0xd0[sp],r28
ram:0004ad1c  ld.w 0xcc[sp],r29
ram:0004ad20  ld.w 0xd4[sp],lp
ram:0004ad24  addi 0xd8,sp,sp
ram:0004ad28  jmp [lp]
*/
