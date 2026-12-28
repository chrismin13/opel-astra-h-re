// FUN_ram_0005e612 @ ram:0005e612  (408 bytes)

void FUN_ram_0005e612(int param_1)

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
  
  if ((((DAT_ram_0100047c != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_0100047e = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b6502(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068318(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00039014(&uStack_14);
    FUN_ram_0003908e(auStack_d4,DAT_ram_01000494,DAT_ram_01000498,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_14;
      DAT_ram_01000498 = uStack_10;
    }
    if (DAT_ram_0100047d == '\0') {
      FUN_ram_000b6502(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b64e2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_0100047d == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b64e2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:0005e612  addi -0xd8,sp,sp
ram:0005e616  st.w lp,0xd4[sp]
ram:0005e61a  st.w r28,0xd0[sp]
ram:0005e61e  st.w r29,0xcc[sp]
ram:0005e622  movhi 0x100,r0,r17
ram:0005e626  ld.bu 0x47c[r17],r17
ram:0005e62a  mov r6,r29
ram:0005e62c  cmp r0,r17
ram:0005e62e  bne 0x0005e634
ram:0005e630  jr 0x0005e798
ram:0005e634  LAB_ram_0005e634: ld.bu 0xc[r29],r16
ram:0005e638  cmp r0,r16
ram:0005e63a  bne 0x0005e640
ram:0005e63c  jr 0x0005e798
ram:0005e640  LAB_ram_0005e640: mov 0x1,r15
ram:0005e642  movhi 0x100,r0,r1
ram:0005e646  st.b r15,0x47e[r1]
ram:0005e64a  ld.hu 0x14[r29],r14
ram:0005e64e  cmp r0,r14
ram:0005e650  bne 0x0005e656
ram:0005e652  jr 0x0005e798
ram:0005e656  LAB_ram_0005e656: ld.hu 0x16[r29],r13
ram:0005e65a  cmp r0,r13
ram:0005e65c  bne 0x0005e662
ram:0005e65e  jr 0x0005e798
ram:0005e662  LAB_ram_0005e662: movea 0x6c,sp,r6
ram:0005e666  jarl 0x000b6502,lp
ram:0005e66a  ld.h 0x10[r29],r12
ram:0005e66e  ld.hu 0x14[r29],r11
ram:0005e672  ld.h 0x12[r29],r16
ram:0005e676  ld.hu 0x16[r29],r15
ram:0005e67a  st.h r12,0x64[sp]
ram:0005e67e  add r12,r11
ram:0005e680  st.h r16,0x66[sp]
ram:0005e684  addi -0x1,r11,r17
ram:0005e688  st.h r17,0x68[sp]
ram:0005e68c  add r16,r15
ram:0005e68e  addi -0x1,r15,r13
ram:0005e692  st.h r13,0x6a[sp]
ram:0005e696  mov r29,r6
ram:0005e698  movea 0x64,sp,r7
ram:0005e69c  jarl 0x00068318,lp
ram:0005e6a0  ld.w 0x2c[r29],r12
ram:0005e6a4  ld.h 0x60[r12],r11
ram:0005e6a8  ld.w 0x64[r12],r10
ram:0005e6ac  mov 0x5e6b8,lp
ram:0005e6b2  mov r11,r6
ram:0005e6b4  add r29,r6
ram:0005e6b6  jmp [r10]
ram:0005e6b8  movea 0xc4,sp,r6
ram:0005e6bc  jarl 0x00039014,lp
ram:0005e6c0  movhi 0x100,r0,r10
ram:0005e6c4  ld.w 0x494[r10],r7
ram:0005e6c8  ld.w 0xc8[sp],r17
ram:0005e6cc  movea 0x494,r10,r10
ram:0005e6d0  ld.w 0x4[r10],r8
ram:0005e6d4  ld.w 0xc4[sp],r9
ram:0005e6d8  movea 0x4,sp,r6
ram:0005e6dc  st.w r17,0x0[sp]
ram:0005e6e0  jarl 0x0003908e,lp
ram:0005e6e4  ld.w 0x4[sp],r16
ram:0005e6e8  cmp 0x5,r16
ram:0005e6ea  bc 0x0005e708
ram:0005e6ec  jarl 0x00008a18,lp
ram:0005e6f0  ld.w 0xc4[sp],r13
ram:0005e6f4  movhi 0x100,r0,r14
ram:0005e6f8  st.w r13,0x494[r14]
ram:0005e6fc  ld.w 0xc8[sp],r12
ram:0005e700  movea 0x494,r14,r14
ram:0005e704  st.w r12,0x4[r14]
ram:0005e708  LAB_ram_0005e708: movhi 0x100,r0,r11
ram:0005e70c  ld.bu 0x47d[r11],r11
ram:0005e710  cmp r0,r11
ram:0005e712  bne 0x0005e790
ram:0005e714  movea 0xc,sp,r6
ram:0005e718  jarl 0x000b6502,lp
ram:0005e71c  ld.h 0x10[sp],r10
ram:0005e720  ld.h 0x12[sp],r17
ram:0005e724  ld.h 0x14[sp],r16
ram:0005e728  ld.h 0x16[sp],r15
ram:0005e72c  st.h r10,0x70[sp]
ram:0005e730  st.h r17,0x72[sp]
ram:0005e734  st.h r16,0x74[sp]
ram:0005e738  st.h r15,0x76[sp]
ram:0005e73c  movea 0x6c,sp,r6
ram:0005e740  jarl 0x000b64e2,lp
ram:0005e744  mov 0x0,r28
ram:0005e746  br 0x0005e788
ram:0005e748  LAB_ram_0005e748: mov r28,r10
ram:0005e74a  shl 0x2,r10
ram:0005e74c  mov r10,r13
ram:0005e74e  add r29,r13
ram:0005e750  ld.w 0x30[r13],r11
ram:0005e754  movea 0x30,r29,r12
ram:0005e758  mov r12,r17
ram:0005e75a  add r17,r10
ram:0005e75c  ld.w 0x2c[r11],r11
ram:0005e760  ld.w 0x0[r10],r6
ram:0005e764  ld.h 0xa0[r11],r15
ram:0005e768  ld.w 0xa4[r11],r13
ram:0005e76c  mov 0x5e778,lp
ram:0005e772  mov r15,r14
ram:0005e774  add r14,r6
ram:0005e776  jmp [r13]
ram:0005e778  movhi 0x100,r0,r12
ram:0005e77c  ld.bu 0x47d[r12],r12
ram:0005e780  cmp r0,r12
ram:0005e782  bne 0x0005e790
ram:0005e784  add 0x1,r28
ram:0005e786  zxh r28
ram:0005e788  LAB_ram_0005e788: ld.hu 0x64[r29],r10
ram:0005e78c  cmp r10,r28
ram:0005e78e  bc 0x0005e748
ram:0005e790  LAB_ram_0005e790: movea 0x6c,sp,r6
ram:0005e794  jarl 0x000b64e2,lp
ram:0005e798  LAB_ram_0005e798: ld.w 0xd0[sp],r28
ram:0005e79c  ld.w 0xcc[sp],r29
ram:0005e7a0  ld.w 0xd4[sp],lp
ram:0005e7a4  addi 0xd8,sp,sp
ram:0005e7a8  jmp [lp]
*/
