// CGraphicalScaleBase_PaintAll @ ram:0005bec6  (408 bytes)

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
ram:0005bec6  addi -0xd8,sp,sp
ram:0005beca  st.w lp,0xd4[sp]
ram:0005bece  st.w r28,0xd0[sp]
ram:0005bed2  st.w r29,0xcc[sp]
ram:0005bed6  movhi 0x108,r0,r17
ram:0005beda  ld.bu 0x860[r17],r17
ram:0005bede  mov r6,r29
ram:0005bee0  cmp r0,r17
ram:0005bee2  bne 0x0005bee8
ram:0005bee4  jr 0x0005c04c
ram:0005bee8  LAB_ram_0005bee8: ld.bu 0xc[r29],r16
ram:0005beec  cmp r0,r16
ram:0005beee  bne 0x0005bef4
ram:0005bef0  jr 0x0005c04c
ram:0005bef4  LAB_ram_0005bef4: mov 0x1,r15
ram:0005bef6  movhi 0x108,r0,r1
ram:0005befa  st.b r15,0x862[r1]
ram:0005befe  ld.hu 0x14[r29],r14
ram:0005bf02  cmp r0,r14
ram:0005bf04  bne 0x0005bf0a
ram:0005bf06  jr 0x0005c04c
ram:0005bf0a  LAB_ram_0005bf0a: ld.hu 0x16[r29],r13
ram:0005bf0e  cmp r0,r13
ram:0005bf10  bne 0x0005bf16
ram:0005bf12  jr 0x0005c04c
ram:0005bf16  LAB_ram_0005bf16: movea 0x6c,sp,r6
ram:0005bf1a  jarl 0x000b1cf8,lp
ram:0005bf1e  ld.h 0x10[r29],r12
ram:0005bf22  ld.hu 0x14[r29],r11
ram:0005bf26  ld.h 0x12[r29],r16
ram:0005bf2a  ld.hu 0x16[r29],r15
ram:0005bf2e  st.h r12,0x64[sp]
ram:0005bf32  add r12,r11
ram:0005bf34  st.h r16,0x66[sp]
ram:0005bf38  addi -0x1,r11,r17
ram:0005bf3c  st.h r17,0x68[sp]
ram:0005bf40  add r16,r15
ram:0005bf42  addi -0x1,r15,r13
ram:0005bf46  st.h r13,0x6a[sp]
ram:0005bf4a  mov r29,r6
ram:0005bf4c  movea 0x64,sp,r7
ram:0005bf50  jarl 0x00066dae,lp
ram:0005bf54  ld.w 0x2c[r29],r12
ram:0005bf58  ld.h 0x60[r12],r11
ram:0005bf5c  ld.w 0x64[r12],r10
ram:0005bf60  mov 0x5bf6c,lp
ram:0005bf66  mov r11,r6
ram:0005bf68  add r29,r6
ram:0005bf6a  jmp [r10]
ram:0005bf6c  movea 0xc4,sp,r6
ram:0005bf70  jarl 0x000385d0,lp
ram:0005bf74  movhi 0x108,r0,r10
ram:0005bf78  ld.w 0x878[r10],r7
ram:0005bf7c  ld.w 0xc8[sp],r17
ram:0005bf80  movea 0x878,r10,r10
ram:0005bf84  ld.w 0x4[r10],r8
ram:0005bf88  ld.w 0xc4[sp],r9
ram:0005bf8c  movea 0x4,sp,r6
ram:0005bf90  st.w r17,0x0[sp]
ram:0005bf94  jarl 0x0003864a,lp
ram:0005bf98  ld.w 0x4[sp],r16
ram:0005bf9c  cmp 0x5,r16
ram:0005bf9e  bc 0x0005bfbc
ram:0005bfa0  jarl 0x00008ac0,lp
ram:0005bfa4  ld.w 0xc4[sp],r13
ram:0005bfa8  movhi 0x108,r0,r14
ram:0005bfac  st.w r13,0x878[r14]
ram:0005bfb0  ld.w 0xc8[sp],r12
ram:0005bfb4  movea 0x878,r14,r14
ram:0005bfb8  st.w r12,0x4[r14]
ram:0005bfbc  LAB_ram_0005bfbc: movhi 0x108,r0,r11
ram:0005bfc0  ld.bu 0x861[r11],r11
ram:0005bfc4  cmp r0,r11
ram:0005bfc6  bne 0x0005c044
ram:0005bfc8  movea 0xc,sp,r6
ram:0005bfcc  jarl 0x000b1cf8,lp
ram:0005bfd0  ld.h 0x10[sp],r10
ram:0005bfd4  ld.h 0x12[sp],r17
ram:0005bfd8  ld.h 0x14[sp],r16
ram:0005bfdc  ld.h 0x16[sp],r15
ram:0005bfe0  st.h r10,0x70[sp]
ram:0005bfe4  st.h r17,0x72[sp]
ram:0005bfe8  st.h r16,0x74[sp]
ram:0005bfec  st.h r15,0x76[sp]
ram:0005bff0  movea 0x6c,sp,r6
ram:0005bff4  jarl 0x000b1cd8,lp
ram:0005bff8  mov 0x0,r28
ram:0005bffa  br 0x0005c03c
ram:0005bffc  LAB_ram_0005bffc: mov r28,r10
ram:0005bffe  shl 0x2,r10
ram:0005c000  mov r10,r13
ram:0005c002  add r29,r13
ram:0005c004  ld.w 0x30[r13],r11
ram:0005c008  movea 0x30,r29,r12
ram:0005c00c  mov r12,r17
ram:0005c00e  add r17,r10
ram:0005c010  ld.w 0x2c[r11],r11
ram:0005c014  ld.w 0x0[r10],r6
ram:0005c018  ld.h 0xa0[r11],r15
ram:0005c01c  ld.w 0xa4[r11],r13
ram:0005c020  mov 0x5c02c,lp
ram:0005c026  mov r15,r14
ram:0005c028  add r14,r6
ram:0005c02a  jmp [r13]
ram:0005c02c  movhi 0x108,r0,r12
ram:0005c030  ld.bu 0x861[r12],r12
ram:0005c034  cmp r0,r12
ram:0005c036  bne 0x0005c044
ram:0005c038  add 0x1,r28
ram:0005c03a  zxh r28
ram:0005c03c  LAB_ram_0005c03c: ld.hu 0x64[r29],r10
ram:0005c040  cmp r10,r28
ram:0005c042  bc 0x0005bffc
ram:0005c044  LAB_ram_0005c044: movea 0x6c,sp,r6
ram:0005c048  jarl 0x000b1cd8,lp
ram:0005c04c  LAB_ram_0005c04c: ld.w 0xd0[sp],r28
ram:0005c050  ld.w 0xcc[sp],r29
ram:0005c054  ld.w 0xd4[sp],lp
ram:0005c058  addi 0xd8,sp,sp
ram:0005c05c  jmp [lp]
*/
