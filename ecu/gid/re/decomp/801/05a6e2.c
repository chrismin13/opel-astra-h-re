// FUN_ram_0005a6e2 @ ram:0005a6e2  (408 bytes)

void FUN_ram_0005a6e2(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 0xf8) &&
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
ram:0005a6e2  addi -0xd8,sp,sp
ram:0005a6e6  st.w lp,0xd4[sp]
ram:0005a6ea  st.w r28,0xd0[sp]
ram:0005a6ee  st.w r29,0xcc[sp]
ram:0005a6f2  movhi 0x100,r0,r17
ram:0005a6f6  ld.bu 0x480[r17],r17
ram:0005a6fa  mov r6,r29
ram:0005a6fc  cmp r0,r17
ram:0005a6fe  bne 0x0005a704
ram:0005a700  jr 0x0005a868
ram:0005a704  LAB_ram_0005a704: ld.bu 0xc[r29],r16
ram:0005a708  cmp r0,r16
ram:0005a70a  bne 0x0005a710
ram:0005a70c  jr 0x0005a868
ram:0005a710  LAB_ram_0005a710: mov 0x1,r15
ram:0005a712  movhi 0x100,r0,r1
ram:0005a716  st.b r15,0x482[r1]
ram:0005a71a  ld.hu 0x14[r29],r14
ram:0005a71e  cmp r0,r14
ram:0005a720  bne 0x0005a726
ram:0005a722  jr 0x0005a868
ram:0005a726  LAB_ram_0005a726: ld.hu 0x16[r29],r13
ram:0005a72a  cmp r0,r13
ram:0005a72c  bne 0x0005a732
ram:0005a72e  jr 0x0005a868
ram:0005a732  LAB_ram_0005a732: movea 0x6c,sp,r6
ram:0005a736  jarl 0x000b73c2,lp
ram:0005a73a  ld.h 0x10[r29],r12
ram:0005a73e  ld.hu 0x14[r29],r11
ram:0005a742  ld.h 0x12[r29],r16
ram:0005a746  ld.hu 0x16[r29],r15
ram:0005a74a  st.h r12,0x64[sp]
ram:0005a74e  add r12,r11
ram:0005a750  st.h r16,0x66[sp]
ram:0005a754  addi -0x1,r11,r17
ram:0005a758  st.h r17,0x68[sp]
ram:0005a75c  add r16,r15
ram:0005a75e  addi -0x1,r15,r13
ram:0005a762  st.h r13,0x6a[sp]
ram:0005a766  mov r29,r6
ram:0005a768  movea 0x64,sp,r7
ram:0005a76c  jarl 0x00068352,lp
ram:0005a770  ld.w 0x2c[r29],r12
ram:0005a774  ld.h 0x60[r12],r11
ram:0005a778  ld.w 0x64[r12],r10
ram:0005a77c  mov 0x5a788,lp
ram:0005a782  mov r11,r6
ram:0005a784  add r29,r6
ram:0005a786  jmp [r10]
ram:0005a788  movea 0xc4,sp,r6
ram:0005a78c  jarl 0x00038d72,lp
ram:0005a790  movhi 0x100,r0,r10
ram:0005a794  ld.w 0x498[r10],r7
ram:0005a798  ld.w 0xc8[sp],r17
ram:0005a79c  movea 0x498,r10,r10
ram:0005a7a0  ld.w 0x4[r10],r8
ram:0005a7a4  ld.w 0xc4[sp],r9
ram:0005a7a8  movea 0x4,sp,r6
ram:0005a7ac  st.w r17,0x0[sp]
ram:0005a7b0  jarl 0x00038dec,lp
ram:0005a7b4  ld.w 0x4[sp],r16
ram:0005a7b8  cmp 0x5,r16
ram:0005a7ba  bc 0x0005a7d8
ram:0005a7bc  jarl 0x00008a18,lp
ram:0005a7c0  ld.w 0xc4[sp],r13
ram:0005a7c4  movhi 0x100,r0,r14
ram:0005a7c8  st.w r13,0x498[r14]
ram:0005a7cc  ld.w 0xc8[sp],r12
ram:0005a7d0  movea 0x498,r14,r14
ram:0005a7d4  st.w r12,0x4[r14]
ram:0005a7d8  LAB_ram_0005a7d8: movhi 0x100,r0,r11
ram:0005a7dc  ld.bu 0x481[r11],r11
ram:0005a7e0  cmp r0,r11
ram:0005a7e2  bne 0x0005a860
ram:0005a7e4  movea 0xc,sp,r6
ram:0005a7e8  jarl 0x000b73c2,lp
ram:0005a7ec  ld.h 0x10[sp],r10
ram:0005a7f0  ld.h 0x12[sp],r17
ram:0005a7f4  ld.h 0x14[sp],r16
ram:0005a7f8  ld.h 0x16[sp],r15
ram:0005a7fc  st.h r10,0x70[sp]
ram:0005a800  st.h r17,0x72[sp]
ram:0005a804  st.h r16,0x74[sp]
ram:0005a808  st.h r15,0x76[sp]
ram:0005a80c  movea 0x6c,sp,r6
ram:0005a810  jarl 0x000b73a2,lp
ram:0005a814  mov 0x0,r28
ram:0005a816  br 0x0005a858
ram:0005a818  LAB_ram_0005a818: mov r28,r10
ram:0005a81a  shl 0x2,r10
ram:0005a81c  mov r10,r13
ram:0005a81e  add r29,r13
ram:0005a820  ld.w 0x30[r13],r11
ram:0005a824  movea 0x30,r29,r12
ram:0005a828  mov r12,r17
ram:0005a82a  add r17,r10
ram:0005a82c  ld.w 0x2c[r11],r11
ram:0005a830  ld.w 0x0[r10],r6
ram:0005a834  ld.h 0xa0[r11],r15
ram:0005a838  ld.w 0xa4[r11],r13
ram:0005a83c  mov 0x5a848,lp
ram:0005a842  mov r15,r14
ram:0005a844  add r14,r6
ram:0005a846  jmp [r13]
ram:0005a848  movhi 0x100,r0,r12
ram:0005a84c  ld.bu 0x481[r12],r12
ram:0005a850  cmp r0,r12
ram:0005a852  bne 0x0005a860
ram:0005a854  add 0x1,r28
ram:0005a856  zxh r28
ram:0005a858  LAB_ram_0005a858: ld.hu 0xf8[r29],r10
ram:0005a85c  cmp r10,r28
ram:0005a85e  bc 0x0005a818
ram:0005a860  LAB_ram_0005a860: movea 0x6c,sp,r6
ram:0005a864  jarl 0x000b73a2,lp
ram:0005a868  LAB_ram_0005a868: ld.w 0xd0[sp],r28
ram:0005a86c  ld.w 0xcc[sp],r29
ram:0005a870  ld.w 0xd4[sp],lp
ram:0005a874  addi 0xd8,sp,sp
ram:0005a878  jmp [lp]
*/
