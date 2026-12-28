// FUN_ram_0005dff8 @ ram:0005dff8  (408 bytes)

void FUN_ram_0005dff8(int param_1)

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
ram:0005dff8  addi -0xd8,sp,sp
ram:0005dffc  st.w lp,0xd4[sp]
ram:0005e000  st.w r28,0xd0[sp]
ram:0005e004  st.w r29,0xcc[sp]
ram:0005e008  movhi 0x100,r0,r17
ram:0005e00c  ld.bu 0x47c[r17],r17
ram:0005e010  mov r6,r29
ram:0005e012  cmp r0,r17
ram:0005e014  bne 0x0005e01a
ram:0005e016  jr 0x0005e17e
ram:0005e01a  LAB_ram_0005e01a: ld.bu 0xc[r29],r16
ram:0005e01e  cmp r0,r16
ram:0005e020  bne 0x0005e026
ram:0005e022  jr 0x0005e17e
ram:0005e026  LAB_ram_0005e026: mov 0x1,r15
ram:0005e028  movhi 0x100,r0,r1
ram:0005e02c  st.b r15,0x47e[r1]
ram:0005e030  ld.hu 0x14[r29],r14
ram:0005e034  cmp r0,r14
ram:0005e036  bne 0x0005e03c
ram:0005e038  jr 0x0005e17e
ram:0005e03c  LAB_ram_0005e03c: ld.hu 0x16[r29],r13
ram:0005e040  cmp r0,r13
ram:0005e042  bne 0x0005e048
ram:0005e044  jr 0x0005e17e
ram:0005e048  LAB_ram_0005e048: movea 0x6c,sp,r6
ram:0005e04c  jarl 0x000b6502,lp
ram:0005e050  ld.h 0x10[r29],r12
ram:0005e054  ld.hu 0x14[r29],r11
ram:0005e058  ld.h 0x12[r29],r16
ram:0005e05c  ld.hu 0x16[r29],r15
ram:0005e060  st.h r12,0x64[sp]
ram:0005e064  add r12,r11
ram:0005e066  st.h r16,0x66[sp]
ram:0005e06a  addi -0x1,r11,r17
ram:0005e06e  st.h r17,0x68[sp]
ram:0005e072  add r16,r15
ram:0005e074  addi -0x1,r15,r13
ram:0005e078  st.h r13,0x6a[sp]
ram:0005e07c  mov r29,r6
ram:0005e07e  movea 0x64,sp,r7
ram:0005e082  jarl 0x00068318,lp
ram:0005e086  ld.w 0x2c[r29],r12
ram:0005e08a  ld.h 0x60[r12],r11
ram:0005e08e  ld.w 0x64[r12],r10
ram:0005e092  mov 0x5e09e,lp
ram:0005e098  mov r11,r6
ram:0005e09a  add r29,r6
ram:0005e09c  jmp [r10]
ram:0005e09e  movea 0xc4,sp,r6
ram:0005e0a2  jarl 0x00039014,lp
ram:0005e0a6  movhi 0x100,r0,r10
ram:0005e0aa  ld.w 0x494[r10],r7
ram:0005e0ae  ld.w 0xc8[sp],r17
ram:0005e0b2  movea 0x494,r10,r10
ram:0005e0b6  ld.w 0x4[r10],r8
ram:0005e0ba  ld.w 0xc4[sp],r9
ram:0005e0be  movea 0x4,sp,r6
ram:0005e0c2  st.w r17,0x0[sp]
ram:0005e0c6  jarl 0x0003908e,lp
ram:0005e0ca  ld.w 0x4[sp],r16
ram:0005e0ce  cmp 0x5,r16
ram:0005e0d0  bc 0x0005e0ee
ram:0005e0d2  jarl 0x00008a18,lp
ram:0005e0d6  ld.w 0xc4[sp],r13
ram:0005e0da  movhi 0x100,r0,r14
ram:0005e0de  st.w r13,0x494[r14]
ram:0005e0e2  ld.w 0xc8[sp],r12
ram:0005e0e6  movea 0x494,r14,r14
ram:0005e0ea  st.w r12,0x4[r14]
ram:0005e0ee  LAB_ram_0005e0ee: movhi 0x100,r0,r11
ram:0005e0f2  ld.bu 0x47d[r11],r11
ram:0005e0f6  cmp r0,r11
ram:0005e0f8  bne 0x0005e176
ram:0005e0fa  movea 0xc,sp,r6
ram:0005e0fe  jarl 0x000b6502,lp
ram:0005e102  ld.h 0x10[sp],r10
ram:0005e106  ld.h 0x12[sp],r17
ram:0005e10a  ld.h 0x14[sp],r16
ram:0005e10e  ld.h 0x16[sp],r15
ram:0005e112  st.h r10,0x70[sp]
ram:0005e116  st.h r17,0x72[sp]
ram:0005e11a  st.h r16,0x74[sp]
ram:0005e11e  st.h r15,0x76[sp]
ram:0005e122  movea 0x6c,sp,r6
ram:0005e126  jarl 0x000b64e2,lp
ram:0005e12a  mov 0x0,r28
ram:0005e12c  br 0x0005e16e
ram:0005e12e  LAB_ram_0005e12e: mov r28,r10
ram:0005e130  shl 0x2,r10
ram:0005e132  mov r10,r13
ram:0005e134  add r29,r13
ram:0005e136  ld.w 0x30[r13],r11
ram:0005e13a  movea 0x30,r29,r12
ram:0005e13e  mov r12,r17
ram:0005e140  add r17,r10
ram:0005e142  ld.w 0x2c[r11],r11
ram:0005e146  ld.w 0x0[r10],r6
ram:0005e14a  ld.h 0xa0[r11],r15
ram:0005e14e  ld.w 0xa4[r11],r13
ram:0005e152  mov 0x5e15e,lp
ram:0005e158  mov r15,r14
ram:0005e15a  add r14,r6
ram:0005e15c  jmp [r13]
ram:0005e15e  movhi 0x100,r0,r12
ram:0005e162  ld.bu 0x47d[r12],r12
ram:0005e166  cmp r0,r12
ram:0005e168  bne 0x0005e176
ram:0005e16a  add 0x1,r28
ram:0005e16c  zxh r28
ram:0005e16e  LAB_ram_0005e16e: ld.hu 0x64[r29],r10
ram:0005e172  cmp r10,r28
ram:0005e174  bc 0x0005e12e
ram:0005e176  LAB_ram_0005e176: movea 0x6c,sp,r6
ram:0005e17a  jarl 0x000b64e2,lp
ram:0005e17e  LAB_ram_0005e17e: ld.w 0xd0[sp],r28
ram:0005e182  ld.w 0xcc[sp],r29
ram:0005e186  ld.w 0xd4[sp],lp
ram:0005e18a  addi 0xd8,sp,sp
ram:0005e18e  jmp [lp]
*/
