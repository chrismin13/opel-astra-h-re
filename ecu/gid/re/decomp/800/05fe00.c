// FUN_ram_0005fe00 @ ram:0005fe00  (408 bytes)

void FUN_ram_0005fe00(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0x34) &&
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
ram:0005fe00  addi -0xd8,sp,sp
ram:0005fe04  st.w lp,0xd4[sp]
ram:0005fe08  st.w r28,0xd0[sp]
ram:0005fe0c  st.w r29,0xcc[sp]
ram:0005fe10  movhi 0x100,r0,r17
ram:0005fe14  ld.bu 0x47c[r17],r17
ram:0005fe18  mov r6,r29
ram:0005fe1a  cmp r0,r17
ram:0005fe1c  bne 0x0005fe22
ram:0005fe1e  jr 0x0005ff86
ram:0005fe22  LAB_ram_0005fe22: ld.bu 0xc[r29],r16
ram:0005fe26  cmp r0,r16
ram:0005fe28  bne 0x0005fe2e
ram:0005fe2a  jr 0x0005ff86
ram:0005fe2e  LAB_ram_0005fe2e: mov 0x1,r15
ram:0005fe30  movhi 0x100,r0,r1
ram:0005fe34  st.b r15,0x47e[r1]
ram:0005fe38  ld.hu 0x14[r29],r14
ram:0005fe3c  cmp r0,r14
ram:0005fe3e  bne 0x0005fe44
ram:0005fe40  jr 0x0005ff86
ram:0005fe44  LAB_ram_0005fe44: ld.hu 0x16[r29],r13
ram:0005fe48  cmp r0,r13
ram:0005fe4a  bne 0x0005fe50
ram:0005fe4c  jr 0x0005ff86
ram:0005fe50  LAB_ram_0005fe50: movea 0x6c,sp,r6
ram:0005fe54  jarl 0x000b6502,lp
ram:0005fe58  ld.h 0x10[r29],r12
ram:0005fe5c  ld.hu 0x14[r29],r11
ram:0005fe60  ld.h 0x12[r29],r16
ram:0005fe64  ld.hu 0x16[r29],r15
ram:0005fe68  st.h r12,0x64[sp]
ram:0005fe6c  add r12,r11
ram:0005fe6e  st.h r16,0x66[sp]
ram:0005fe72  addi -0x1,r11,r17
ram:0005fe76  st.h r17,0x68[sp]
ram:0005fe7a  add r16,r15
ram:0005fe7c  addi -0x1,r15,r13
ram:0005fe80  st.h r13,0x6a[sp]
ram:0005fe84  mov r29,r6
ram:0005fe86  movea 0x64,sp,r7
ram:0005fe8a  jarl 0x00068318,lp
ram:0005fe8e  ld.w 0x2c[r29],r12
ram:0005fe92  ld.h 0x60[r12],r11
ram:0005fe96  ld.w 0x64[r12],r10
ram:0005fe9a  mov 0x5fea6,lp
ram:0005fea0  mov r11,r6
ram:0005fea2  add r29,r6
ram:0005fea4  jmp [r10]
ram:0005fea6  movea 0xc4,sp,r6
ram:0005feaa  jarl 0x00039014,lp
ram:0005feae  movhi 0x100,r0,r10
ram:0005feb2  ld.w 0x494[r10],r7
ram:0005feb6  ld.w 0xc8[sp],r17
ram:0005feba  movea 0x494,r10,r10
ram:0005febe  ld.w 0x4[r10],r8
ram:0005fec2  ld.w 0xc4[sp],r9
ram:0005fec6  movea 0x4,sp,r6
ram:0005feca  st.w r17,0x0[sp]
ram:0005fece  jarl 0x0003908e,lp
ram:0005fed2  ld.w 0x4[sp],r16
ram:0005fed6  cmp 0x5,r16
ram:0005fed8  bc 0x0005fef6
ram:0005feda  jarl 0x00008a18,lp
ram:0005fede  ld.w 0xc4[sp],r13
ram:0005fee2  movhi 0x100,r0,r14
ram:0005fee6  st.w r13,0x494[r14]
ram:0005feea  ld.w 0xc8[sp],r12
ram:0005feee  movea 0x494,r14,r14
ram:0005fef2  st.w r12,0x4[r14]
ram:0005fef6  LAB_ram_0005fef6: movhi 0x100,r0,r11
ram:0005fefa  ld.bu 0x47d[r11],r11
ram:0005fefe  cmp r0,r11
ram:0005ff00  bne 0x0005ff7e
ram:0005ff02  movea 0xc,sp,r6
ram:0005ff06  jarl 0x000b6502,lp
ram:0005ff0a  ld.h 0x10[sp],r10
ram:0005ff0e  ld.h 0x12[sp],r17
ram:0005ff12  ld.h 0x14[sp],r16
ram:0005ff16  ld.h 0x16[sp],r15
ram:0005ff1a  st.h r10,0x70[sp]
ram:0005ff1e  st.h r17,0x72[sp]
ram:0005ff22  st.h r16,0x74[sp]
ram:0005ff26  st.h r15,0x76[sp]
ram:0005ff2a  movea 0x6c,sp,r6
ram:0005ff2e  jarl 0x000b64e2,lp
ram:0005ff32  mov 0x0,r28
ram:0005ff34  br 0x0005ff76
ram:0005ff36  LAB_ram_0005ff36: mov r28,r10
ram:0005ff38  shl 0x2,r10
ram:0005ff3a  mov r10,r13
ram:0005ff3c  add r29,r13
ram:0005ff3e  ld.w 0x30[r13],r11
ram:0005ff42  movea 0x30,r29,r12
ram:0005ff46  mov r12,r17
ram:0005ff48  add r17,r10
ram:0005ff4a  ld.w 0x2c[r11],r11
ram:0005ff4e  ld.w 0x0[r10],r6
ram:0005ff52  ld.h 0xa0[r11],r15
ram:0005ff56  ld.w 0xa4[r11],r13
ram:0005ff5a  mov 0x5ff66,lp
ram:0005ff60  mov r15,r14
ram:0005ff62  add r14,r6
ram:0005ff64  jmp [r13]
ram:0005ff66  movhi 0x100,r0,r12
ram:0005ff6a  ld.bu 0x47d[r12],r12
ram:0005ff6e  cmp r0,r12
ram:0005ff70  bne 0x0005ff7e
ram:0005ff72  add 0x1,r28
ram:0005ff74  zxh r28
ram:0005ff76  LAB_ram_0005ff76: ld.hu 0x34[r29],r10
ram:0005ff7a  cmp r10,r28
ram:0005ff7c  bc 0x0005ff36
ram:0005ff7e  LAB_ram_0005ff7e: movea 0x6c,sp,r6
ram:0005ff82  jarl 0x000b64e2,lp
ram:0005ff86  LAB_ram_0005ff86: ld.w 0xd0[sp],r28
ram:0005ff8a  ld.w 0xcc[sp],r29
ram:0005ff8e  ld.w 0xd4[sp],lp
ram:0005ff92  addi 0xd8,sp,sp
ram:0005ff96  jmp [lp]
*/
