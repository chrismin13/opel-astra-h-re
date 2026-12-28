// FUN_ram_0005a6a8 @ ram:0005a6a8  (408 bytes)

void FUN_ram_0005a6a8(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:0005a6a8  addi -0xd8,sp,sp
ram:0005a6ac  st.w lp,0xd4[sp]
ram:0005a6b0  st.w r28,0xd0[sp]
ram:0005a6b4  st.w r29,0xcc[sp]
ram:0005a6b8  movhi 0x100,r0,r17
ram:0005a6bc  ld.bu 0x47c[r17],r17
ram:0005a6c0  mov r6,r29
ram:0005a6c2  cmp r0,r17
ram:0005a6c4  bne 0x0005a6ca
ram:0005a6c6  jr 0x0005a82e
ram:0005a6ca  LAB_ram_0005a6ca: ld.bu 0xc[r29],r16
ram:0005a6ce  cmp r0,r16
ram:0005a6d0  bne 0x0005a6d6
ram:0005a6d2  jr 0x0005a82e
ram:0005a6d6  LAB_ram_0005a6d6: mov 0x1,r15
ram:0005a6d8  movhi 0x100,r0,r1
ram:0005a6dc  st.b r15,0x47e[r1]
ram:0005a6e0  ld.hu 0x14[r29],r14
ram:0005a6e4  cmp r0,r14
ram:0005a6e6  bne 0x0005a6ec
ram:0005a6e8  jr 0x0005a82e
ram:0005a6ec  LAB_ram_0005a6ec: ld.hu 0x16[r29],r13
ram:0005a6f0  cmp r0,r13
ram:0005a6f2  bne 0x0005a6f8
ram:0005a6f4  jr 0x0005a82e
ram:0005a6f8  LAB_ram_0005a6f8: movea 0x6c,sp,r6
ram:0005a6fc  jarl 0x000b6502,lp
ram:0005a700  ld.h 0x10[r29],r12
ram:0005a704  ld.hu 0x14[r29],r11
ram:0005a708  ld.h 0x12[r29],r16
ram:0005a70c  ld.hu 0x16[r29],r15
ram:0005a710  st.h r12,0x64[sp]
ram:0005a714  add r12,r11
ram:0005a716  st.h r16,0x66[sp]
ram:0005a71a  addi -0x1,r11,r17
ram:0005a71e  st.h r17,0x68[sp]
ram:0005a722  add r16,r15
ram:0005a724  addi -0x1,r15,r13
ram:0005a728  st.h r13,0x6a[sp]
ram:0005a72c  mov r29,r6
ram:0005a72e  movea 0x64,sp,r7
ram:0005a732  jarl 0x00068318,lp
ram:0005a736  ld.w 0x2c[r29],r12
ram:0005a73a  ld.h 0x60[r12],r11
ram:0005a73e  ld.w 0x64[r12],r10
ram:0005a742  mov 0x5a74e,lp
ram:0005a748  mov r11,r6
ram:0005a74a  add r29,r6
ram:0005a74c  jmp [r10]
ram:0005a74e  movea 0xc4,sp,r6
ram:0005a752  jarl 0x00039014,lp
ram:0005a756  movhi 0x100,r0,r10
ram:0005a75a  ld.w 0x494[r10],r7
ram:0005a75e  ld.w 0xc8[sp],r17
ram:0005a762  movea 0x494,r10,r10
ram:0005a766  ld.w 0x4[r10],r8
ram:0005a76a  ld.w 0xc4[sp],r9
ram:0005a76e  movea 0x4,sp,r6
ram:0005a772  st.w r17,0x0[sp]
ram:0005a776  jarl 0x0003908e,lp
ram:0005a77a  ld.w 0x4[sp],r16
ram:0005a77e  cmp 0x5,r16
ram:0005a780  bc 0x0005a79e
ram:0005a782  jarl 0x00008a18,lp
ram:0005a786  ld.w 0xc4[sp],r13
ram:0005a78a  movhi 0x100,r0,r14
ram:0005a78e  st.w r13,0x494[r14]
ram:0005a792  ld.w 0xc8[sp],r12
ram:0005a796  movea 0x494,r14,r14
ram:0005a79a  st.w r12,0x4[r14]
ram:0005a79e  LAB_ram_0005a79e: movhi 0x100,r0,r11
ram:0005a7a2  ld.bu 0x47d[r11],r11
ram:0005a7a6  cmp r0,r11
ram:0005a7a8  bne 0x0005a826
ram:0005a7aa  movea 0xc,sp,r6
ram:0005a7ae  jarl 0x000b6502,lp
ram:0005a7b2  ld.h 0x10[sp],r10
ram:0005a7b6  ld.h 0x12[sp],r17
ram:0005a7ba  ld.h 0x14[sp],r16
ram:0005a7be  ld.h 0x16[sp],r15
ram:0005a7c2  st.h r10,0x70[sp]
ram:0005a7c6  st.h r17,0x72[sp]
ram:0005a7ca  st.h r16,0x74[sp]
ram:0005a7ce  st.h r15,0x76[sp]
ram:0005a7d2  movea 0x6c,sp,r6
ram:0005a7d6  jarl 0x000b64e2,lp
ram:0005a7da  mov 0x0,r28
ram:0005a7dc  br 0x0005a81e
ram:0005a7de  LAB_ram_0005a7de: mov r28,r10
ram:0005a7e0  shl 0x2,r10
ram:0005a7e2  mov r10,r13
ram:0005a7e4  add r29,r13
ram:0005a7e6  ld.w 0x30[r13],r11
ram:0005a7ea  movea 0x30,r29,r12
ram:0005a7ee  mov r12,r17
ram:0005a7f0  add r17,r10
ram:0005a7f2  ld.w 0x2c[r11],r11
ram:0005a7f6  ld.w 0x0[r10],r6
ram:0005a7fa  ld.h 0xa0[r11],r15
ram:0005a7fe  ld.w 0xa4[r11],r13
ram:0005a802  mov 0x5a80e,lp
ram:0005a808  mov r15,r14
ram:0005a80a  add r14,r6
ram:0005a80c  jmp [r13]
ram:0005a80e  movhi 0x100,r0,r12
ram:0005a812  ld.bu 0x47d[r12],r12
ram:0005a816  cmp r0,r12
ram:0005a818  bne 0x0005a826
ram:0005a81a  add 0x1,r28
ram:0005a81c  zxh r28
ram:0005a81e  LAB_ram_0005a81e: ld.hu 0xf8[r29],r10
ram:0005a822  cmp r10,r28
ram:0005a824  bc 0x0005a7de
ram:0005a826  LAB_ram_0005a826: movea 0x6c,sp,r6
ram:0005a82a  jarl 0x000b64e2,lp
ram:0005a82e  LAB_ram_0005a82e: ld.w 0xd0[sp],r28
ram:0005a832  ld.w 0xcc[sp],r29
ram:0005a836  ld.w 0xd4[sp],lp
ram:0005a83a  addi 0xd8,sp,sp
ram:0005a83e  jmp [lp]
*/
