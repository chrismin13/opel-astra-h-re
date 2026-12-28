// CGraphicalScaleBase_PaintAll @ ram:0005bda4  (408 bytes)

/* copy of CScrollBar_PaintAll (55416), same code */

void CGraphicalScaleBase_PaintAll(int param_1)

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
ram:0005bda4  addi -0xd8,sp,sp
ram:0005bda8  st.w lp,0xd4[sp]
ram:0005bdac  st.w r28,0xd0[sp]
ram:0005bdb0  st.w r29,0xcc[sp]
ram:0005bdb4  movhi 0x108,r0,r17
ram:0005bdb8  ld.bu 0x860[r17],r17
ram:0005bdbc  mov r6,r29
ram:0005bdbe  cmp r0,r17
ram:0005bdc0  bne 0x0005bdc6
ram:0005bdc2  jr 0x0005bf2a
ram:0005bdc6  LAB_ram_0005bdc6: ld.bu 0xc[r29],r16
ram:0005bdca  cmp r0,r16
ram:0005bdcc  bne 0x0005bdd2
ram:0005bdce  jr 0x0005bf2a
ram:0005bdd2  LAB_ram_0005bdd2: mov 0x1,r15
ram:0005bdd4  movhi 0x108,r0,r1
ram:0005bdd8  st.b r15,0x862[r1]
ram:0005bddc  ld.hu 0x14[r29],r14
ram:0005bde0  cmp r0,r14
ram:0005bde2  bne 0x0005bde8
ram:0005bde4  jr 0x0005bf2a
ram:0005bde8  LAB_ram_0005bde8: ld.hu 0x16[r29],r13
ram:0005bdec  cmp r0,r13
ram:0005bdee  bne 0x0005bdf4
ram:0005bdf0  jr 0x0005bf2a
ram:0005bdf4  LAB_ram_0005bdf4: movea 0x6c,sp,r6
ram:0005bdf8  jarl 0x000b0e48,lp
ram:0005bdfc  ld.h 0x10[r29],r12
ram:0005be00  ld.hu 0x14[r29],r11
ram:0005be04  ld.h 0x12[r29],r16
ram:0005be08  ld.hu 0x16[r29],r15
ram:0005be0c  st.h r12,0x64[sp]
ram:0005be10  add r12,r11
ram:0005be12  st.h r16,0x66[sp]
ram:0005be16  addi -0x1,r11,r17
ram:0005be1a  st.h r17,0x68[sp]
ram:0005be1e  add r16,r15
ram:0005be20  addi -0x1,r15,r13
ram:0005be24  st.h r13,0x6a[sp]
ram:0005be28  mov r29,r6
ram:0005be2a  movea 0x64,sp,r7
ram:0005be2e  jarl 0x00066c8c,lp
ram:0005be32  ld.w 0x2c[r29],r12
ram:0005be36  ld.h 0x60[r12],r11
ram:0005be3a  ld.w 0x64[r12],r10
ram:0005be3e  mov 0x5be4a,lp
ram:0005be44  mov r11,r6
ram:0005be46  add r29,r6
ram:0005be48  jmp [r10]
ram:0005be4a  movea 0xc4,sp,r6
ram:0005be4e  jarl 0x000385be,lp
ram:0005be52  movhi 0x108,r0,r10
ram:0005be56  ld.w 0x878[r10],r7
ram:0005be5a  ld.w 0xc8[sp],r17
ram:0005be5e  movea 0x878,r10,r10
ram:0005be62  ld.w 0x4[r10],r8
ram:0005be66  ld.w 0xc4[sp],r9
ram:0005be6a  movea 0x4,sp,r6
ram:0005be6e  st.w r17,0x0[sp]
ram:0005be72  jarl 0x00038638,lp
ram:0005be76  ld.w 0x4[sp],r16
ram:0005be7a  cmp 0x5,r16
ram:0005be7c  bc 0x0005be9a
ram:0005be7e  jarl 0x00008ac0,lp
ram:0005be82  ld.w 0xc4[sp],r13
ram:0005be86  movhi 0x108,r0,r14
ram:0005be8a  st.w r13,0x878[r14]
ram:0005be8e  ld.w 0xc8[sp],r12
ram:0005be92  movea 0x878,r14,r14
ram:0005be96  st.w r12,0x4[r14]
ram:0005be9a  LAB_ram_0005be9a: movhi 0x108,r0,r11
ram:0005be9e  ld.bu 0x861[r11],r11
ram:0005bea2  cmp r0,r11
ram:0005bea4  bne 0x0005bf22
ram:0005bea6  movea 0xc,sp,r6
ram:0005beaa  jarl 0x000b0e48,lp
ram:0005beae  ld.h 0x10[sp],r10
ram:0005beb2  ld.h 0x12[sp],r17
ram:0005beb6  ld.h 0x14[sp],r16
ram:0005beba  ld.h 0x16[sp],r15
ram:0005bebe  st.h r10,0x70[sp]
ram:0005bec2  st.h r17,0x72[sp]
ram:0005bec6  st.h r16,0x74[sp]
ram:0005beca  st.h r15,0x76[sp]
ram:0005bece  movea 0x6c,sp,r6
ram:0005bed2  jarl 0x000b0e28,lp
ram:0005bed6  mov 0x0,r28
ram:0005bed8  br 0x0005bf1a
ram:0005beda  LAB_ram_0005beda: mov r28,r10
ram:0005bedc  shl 0x2,r10
ram:0005bede  mov r10,r13
ram:0005bee0  add r29,r13
ram:0005bee2  ld.w 0x30[r13],r11
ram:0005bee6  movea 0x30,r29,r12
ram:0005beea  mov r12,r17
ram:0005beec  add r17,r10
ram:0005beee  ld.w 0x2c[r11],r11
ram:0005bef2  ld.w 0x0[r10],r6
ram:0005bef6  ld.h 0xa0[r11],r15
ram:0005befa  ld.w 0xa4[r11],r13
ram:0005befe  mov 0x5bf0a,lp
ram:0005bf04  mov r15,r14
ram:0005bf06  add r14,r6
ram:0005bf08  jmp [r13]
ram:0005bf0a  movhi 0x108,r0,r12
ram:0005bf0e  ld.bu 0x861[r12],r12
ram:0005bf12  cmp r0,r12
ram:0005bf14  bne 0x0005bf22
ram:0005bf16  add 0x1,r28
ram:0005bf18  zxh r28
ram:0005bf1a  LAB_ram_0005bf1a: ld.hu 0x64[r29],r10
ram:0005bf1e  cmp r10,r28
ram:0005bf20  bc 0x0005beda
ram:0005bf22  LAB_ram_0005bf22: movea 0x6c,sp,r6
ram:0005bf26  jarl 0x000b0e28,lp
ram:0005bf2a  LAB_ram_0005bf2a: ld.w 0xd0[sp],r28
ram:0005bf2e  ld.w 0xcc[sp],r29
ram:0005bf32  ld.w 0xd4[sp],lp
ram:0005bf36  addi 0xd8,sp,sp
ram:0005bf3a  jmp [lp]
*/
