// FUN_ram_0005fe3a @ ram:0005fe3a  (408 bytes)

void FUN_ram_0005fe3a(int param_1)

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
  
  if ((((DAT_ram_01000480 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01000482 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b73c2(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068352(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00038d72(&uStack_14);
    FUN_ram_00038dec(auStack_d4,DAT_ram_01000498,DAT_ram_0100049c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_14;
      DAT_ram_0100049c = uStack_10;
    }
    if (DAT_ram_01000481 == '\0') {
      FUN_ram_000b73c2(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b73a2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 0x34) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01000481 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b73a2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:0005fe3a  addi -0xd8,sp,sp
ram:0005fe3e  st.w lp,0xd4[sp]
ram:0005fe42  st.w r28,0xd0[sp]
ram:0005fe46  st.w r29,0xcc[sp]
ram:0005fe4a  movhi 0x100,r0,r17
ram:0005fe4e  ld.bu 0x480[r17],r17
ram:0005fe52  mov r6,r29
ram:0005fe54  cmp r0,r17
ram:0005fe56  bne 0x0005fe5c
ram:0005fe58  jr 0x0005ffc0
ram:0005fe5c  LAB_ram_0005fe5c: ld.bu 0xc[r29],r16
ram:0005fe60  cmp r0,r16
ram:0005fe62  bne 0x0005fe68
ram:0005fe64  jr 0x0005ffc0
ram:0005fe68  LAB_ram_0005fe68: mov 0x1,r15
ram:0005fe6a  movhi 0x100,r0,r1
ram:0005fe6e  st.b r15,0x482[r1]
ram:0005fe72  ld.hu 0x14[r29],r14
ram:0005fe76  cmp r0,r14
ram:0005fe78  bne 0x0005fe7e
ram:0005fe7a  jr 0x0005ffc0
ram:0005fe7e  LAB_ram_0005fe7e: ld.hu 0x16[r29],r13
ram:0005fe82  cmp r0,r13
ram:0005fe84  bne 0x0005fe8a
ram:0005fe86  jr 0x0005ffc0
ram:0005fe8a  LAB_ram_0005fe8a: movea 0x6c,sp,r6
ram:0005fe8e  jarl 0x000b73c2,lp
ram:0005fe92  ld.h 0x10[r29],r12
ram:0005fe96  ld.hu 0x14[r29],r11
ram:0005fe9a  ld.h 0x12[r29],r16
ram:0005fe9e  ld.hu 0x16[r29],r15
ram:0005fea2  st.h r12,0x64[sp]
ram:0005fea6  add r12,r11
ram:0005fea8  st.h r16,0x66[sp]
ram:0005feac  addi -0x1,r11,r17
ram:0005feb0  st.h r17,0x68[sp]
ram:0005feb4  add r16,r15
ram:0005feb6  addi -0x1,r15,r13
ram:0005feba  st.h r13,0x6a[sp]
ram:0005febe  mov r29,r6
ram:0005fec0  movea 0x64,sp,r7
ram:0005fec4  jarl 0x00068352,lp
ram:0005fec8  ld.w 0x2c[r29],r12
ram:0005fecc  ld.h 0x60[r12],r11
ram:0005fed0  ld.w 0x64[r12],r10
ram:0005fed4  mov 0x5fee0,lp
ram:0005feda  mov r11,r6
ram:0005fedc  add r29,r6
ram:0005fede  jmp [r10]
ram:0005fee0  movea 0xc4,sp,r6
ram:0005fee4  jarl 0x00038d72,lp
ram:0005fee8  movhi 0x100,r0,r10
ram:0005feec  ld.w 0x498[r10],r7
ram:0005fef0  ld.w 0xc8[sp],r17
ram:0005fef4  movea 0x498,r10,r10
ram:0005fef8  ld.w 0x4[r10],r8
ram:0005fefc  ld.w 0xc4[sp],r9
ram:0005ff00  movea 0x4,sp,r6
ram:0005ff04  st.w r17,0x0[sp]
ram:0005ff08  jarl 0x00038dec,lp
ram:0005ff0c  ld.w 0x4[sp],r16
ram:0005ff10  cmp 0x5,r16
ram:0005ff12  bc 0x0005ff30
ram:0005ff14  jarl 0x00008a18,lp
ram:0005ff18  ld.w 0xc4[sp],r13
ram:0005ff1c  movhi 0x100,r0,r14
ram:0005ff20  st.w r13,0x498[r14]
ram:0005ff24  ld.w 0xc8[sp],r12
ram:0005ff28  movea 0x498,r14,r14
ram:0005ff2c  st.w r12,0x4[r14]
ram:0005ff30  LAB_ram_0005ff30: movhi 0x100,r0,r11
ram:0005ff34  ld.bu 0x481[r11],r11
ram:0005ff38  cmp r0,r11
ram:0005ff3a  bne 0x0005ffb8
ram:0005ff3c  movea 0xc,sp,r6
ram:0005ff40  jarl 0x000b73c2,lp
ram:0005ff44  ld.h 0x10[sp],r10
ram:0005ff48  ld.h 0x12[sp],r17
ram:0005ff4c  ld.h 0x14[sp],r16
ram:0005ff50  ld.h 0x16[sp],r15
ram:0005ff54  st.h r10,0x70[sp]
ram:0005ff58  st.h r17,0x72[sp]
ram:0005ff5c  st.h r16,0x74[sp]
ram:0005ff60  st.h r15,0x76[sp]
ram:0005ff64  movea 0x6c,sp,r6
ram:0005ff68  jarl 0x000b73a2,lp
ram:0005ff6c  mov 0x0,r28
ram:0005ff6e  br 0x0005ffb0
ram:0005ff70  LAB_ram_0005ff70: mov r28,r10
ram:0005ff72  shl 0x2,r10
ram:0005ff74  mov r10,r13
ram:0005ff76  add r29,r13
ram:0005ff78  ld.w 0x30[r13],r11
ram:0005ff7c  movea 0x30,r29,r12
ram:0005ff80  mov r12,r17
ram:0005ff82  add r17,r10
ram:0005ff84  ld.w 0x2c[r11],r11
ram:0005ff88  ld.w 0x0[r10],r6
ram:0005ff8c  ld.h 0xa0[r11],r15
ram:0005ff90  ld.w 0xa4[r11],r13
ram:0005ff94  mov 0x5ffa0,lp
ram:0005ff9a  mov r15,r14
ram:0005ff9c  add r14,r6
ram:0005ff9e  jmp [r13]
ram:0005ffa0  movhi 0x100,r0,r12
ram:0005ffa4  ld.bu 0x481[r12],r12
ram:0005ffa8  cmp r0,r12
ram:0005ffaa  bne 0x0005ffb8
ram:0005ffac  add 0x1,r28
ram:0005ffae  zxh r28
ram:0005ffb0  LAB_ram_0005ffb0: ld.hu 0x34[r29],r10
ram:0005ffb4  cmp r10,r28
ram:0005ffb6  bc 0x0005ff70
ram:0005ffb8  LAB_ram_0005ffb8: movea 0x6c,sp,r6
ram:0005ffbc  jarl 0x000b73a2,lp
ram:0005ffc0  LAB_ram_0005ffc0: ld.w 0xd0[sp],r28
ram:0005ffc4  ld.w 0xcc[sp],r29
ram:0005ffc8  ld.w 0xd4[sp],lp
ram:0005ffcc  addi 0xd8,sp,sp
ram:0005ffd0  jmp [lp]
*/
