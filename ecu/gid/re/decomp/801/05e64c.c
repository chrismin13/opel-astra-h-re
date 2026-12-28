// FUN_ram_0005e64c @ ram:0005e64c  (408 bytes)

void FUN_ram_0005e64c(int param_1)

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
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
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
ram:0005e64c  addi -0xd8,sp,sp
ram:0005e650  st.w lp,0xd4[sp]
ram:0005e654  st.w r28,0xd0[sp]
ram:0005e658  st.w r29,0xcc[sp]
ram:0005e65c  movhi 0x100,r0,r17
ram:0005e660  ld.bu 0x480[r17],r17
ram:0005e664  mov r6,r29
ram:0005e666  cmp r0,r17
ram:0005e668  bne 0x0005e66e
ram:0005e66a  jr 0x0005e7d2
ram:0005e66e  LAB_ram_0005e66e: ld.bu 0xc[r29],r16
ram:0005e672  cmp r0,r16
ram:0005e674  bne 0x0005e67a
ram:0005e676  jr 0x0005e7d2
ram:0005e67a  LAB_ram_0005e67a: mov 0x1,r15
ram:0005e67c  movhi 0x100,r0,r1
ram:0005e680  st.b r15,0x482[r1]
ram:0005e684  ld.hu 0x14[r29],r14
ram:0005e688  cmp r0,r14
ram:0005e68a  bne 0x0005e690
ram:0005e68c  jr 0x0005e7d2
ram:0005e690  LAB_ram_0005e690: ld.hu 0x16[r29],r13
ram:0005e694  cmp r0,r13
ram:0005e696  bne 0x0005e69c
ram:0005e698  jr 0x0005e7d2
ram:0005e69c  LAB_ram_0005e69c: movea 0x6c,sp,r6
ram:0005e6a0  jarl 0x000b73c2,lp
ram:0005e6a4  ld.h 0x10[r29],r12
ram:0005e6a8  ld.hu 0x14[r29],r11
ram:0005e6ac  ld.h 0x12[r29],r16
ram:0005e6b0  ld.hu 0x16[r29],r15
ram:0005e6b4  st.h r12,0x64[sp]
ram:0005e6b8  add r12,r11
ram:0005e6ba  st.h r16,0x66[sp]
ram:0005e6be  addi -0x1,r11,r17
ram:0005e6c2  st.h r17,0x68[sp]
ram:0005e6c6  add r16,r15
ram:0005e6c8  addi -0x1,r15,r13
ram:0005e6cc  st.h r13,0x6a[sp]
ram:0005e6d0  mov r29,r6
ram:0005e6d2  movea 0x64,sp,r7
ram:0005e6d6  jarl 0x00068352,lp
ram:0005e6da  ld.w 0x2c[r29],r12
ram:0005e6de  ld.h 0x60[r12],r11
ram:0005e6e2  ld.w 0x64[r12],r10
ram:0005e6e6  mov 0x5e6f2,lp
ram:0005e6ec  mov r11,r6
ram:0005e6ee  add r29,r6
ram:0005e6f0  jmp [r10]
ram:0005e6f2  movea 0xc4,sp,r6
ram:0005e6f6  jarl 0x00038d72,lp
ram:0005e6fa  movhi 0x100,r0,r10
ram:0005e6fe  ld.w 0x498[r10],r7
ram:0005e702  ld.w 0xc8[sp],r17
ram:0005e706  movea 0x498,r10,r10
ram:0005e70a  ld.w 0x4[r10],r8
ram:0005e70e  ld.w 0xc4[sp],r9
ram:0005e712  movea 0x4,sp,r6
ram:0005e716  st.w r17,0x0[sp]
ram:0005e71a  jarl 0x00038dec,lp
ram:0005e71e  ld.w 0x4[sp],r16
ram:0005e722  cmp 0x5,r16
ram:0005e724  bc 0x0005e742
ram:0005e726  jarl 0x00008a18,lp
ram:0005e72a  ld.w 0xc4[sp],r13
ram:0005e72e  movhi 0x100,r0,r14
ram:0005e732  st.w r13,0x498[r14]
ram:0005e736  ld.w 0xc8[sp],r12
ram:0005e73a  movea 0x498,r14,r14
ram:0005e73e  st.w r12,0x4[r14]
ram:0005e742  LAB_ram_0005e742: movhi 0x100,r0,r11
ram:0005e746  ld.bu 0x481[r11],r11
ram:0005e74a  cmp r0,r11
ram:0005e74c  bne 0x0005e7ca
ram:0005e74e  movea 0xc,sp,r6
ram:0005e752  jarl 0x000b73c2,lp
ram:0005e756  ld.h 0x10[sp],r10
ram:0005e75a  ld.h 0x12[sp],r17
ram:0005e75e  ld.h 0x14[sp],r16
ram:0005e762  ld.h 0x16[sp],r15
ram:0005e766  st.h r10,0x70[sp]
ram:0005e76a  st.h r17,0x72[sp]
ram:0005e76e  st.h r16,0x74[sp]
ram:0005e772  st.h r15,0x76[sp]
ram:0005e776  movea 0x6c,sp,r6
ram:0005e77a  jarl 0x000b73a2,lp
ram:0005e77e  mov 0x0,r28
ram:0005e780  br 0x0005e7c2
ram:0005e782  LAB_ram_0005e782: mov r28,r10
ram:0005e784  shl 0x2,r10
ram:0005e786  mov r10,r13
ram:0005e788  add r29,r13
ram:0005e78a  ld.w 0x30[r13],r11
ram:0005e78e  movea 0x30,r29,r12
ram:0005e792  mov r12,r17
ram:0005e794  add r17,r10
ram:0005e796  ld.w 0x2c[r11],r11
ram:0005e79a  ld.w 0x0[r10],r6
ram:0005e79e  ld.h 0xa0[r11],r15
ram:0005e7a2  ld.w 0xa4[r11],r13
ram:0005e7a6  mov 0x5e7b2,lp
ram:0005e7ac  mov r15,r14
ram:0005e7ae  add r14,r6
ram:0005e7b0  jmp [r13]
ram:0005e7b2  movhi 0x100,r0,r12
ram:0005e7b6  ld.bu 0x481[r12],r12
ram:0005e7ba  cmp r0,r12
ram:0005e7bc  bne 0x0005e7ca
ram:0005e7be  add 0x1,r28
ram:0005e7c0  zxh r28
ram:0005e7c2  LAB_ram_0005e7c2: ld.hu 0x64[r29],r10
ram:0005e7c6  cmp r10,r28
ram:0005e7c8  bc 0x0005e782
ram:0005e7ca  LAB_ram_0005e7ca: movea 0x6c,sp,r6
ram:0005e7ce  jarl 0x000b73a2,lp
ram:0005e7d2  LAB_ram_0005e7d2: ld.w 0xd0[sp],r28
ram:0005e7d6  ld.w 0xcc[sp],r29
ram:0005e7da  ld.w 0xd4[sp],lp
ram:0005e7de  addi 0xd8,sp,sp
ram:0005e7e2  jmp [lp]
*/
