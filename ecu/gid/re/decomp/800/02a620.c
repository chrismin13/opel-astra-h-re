// FUN_ram_0002a620 @ ram:0002a620  (336 bytes)

byte * FUN_ram_0002a620(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_0001a71a(param_2);
  uVar5 = (uint)DAT_ram_01045040;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_0001a790(0,1);
  }
  bVar3 = DAT_ram_01045a21 & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c8 >> 2;
  FUN_ram_0001a71a(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a620  addi -0x18,sp,sp
ram:0002a624  st.w lp,0x14[sp]
ram:0002a628  st.w r25,0x10[sp]
ram:0002a62c  st.w r26,0xc[sp]
ram:0002a630  st.w r27,0x8[sp]
ram:0002a634  st.w r28,0x4[sp]
ram:0002a638  st.w r29,0x0[sp]
ram:0002a63c  mov r6,r26
ram:0002a63e  mov r7,r25
ram:0002a640  mov 0x0,r29
ram:0002a642  mov r25,r6
ram:0002a644  jarl 0x0001a71a,lp
ram:0002a648  mov r10,r28
ram:0002a64a  movhi 0x104,r0,r17
ram:0002a64e  ld.bu 0x5040[r17],r17
ram:0002a652  mov r17,r16
ram:0002a654  shl 0x18,r16
ram:0002a656  shr 0x1f,r16
ram:0002a658  mov r16,r17
ram:0002a65a  mov r17,r27
ram:0002a65c  mov r28,r15
ram:0002a65e  cmp 0x1,r15
ram:0002a660  be 0x0002a668
ram:0002a662  mov r27,r14
ram:0002a664  cmp r0,r14
ram:0002a666  bne 0x0002a674
ram:0002a668  LAB_ram_0002a668: mov 0x1,r28
ram:0002a66a  mov r28,r13
ram:0002a66c  mov r13,r7
ram:0002a66e  mov 0x0,r6
ram:0002a670  jarl 0x0001a790,lp
ram:0002a674  LAB_ram_0002a674: mov r27,r12
ram:0002a676  cmp r0,r12
ram:0002a678  be 0x0002a67e
ram:0002a67a  mov 0x0,r10
ram:0002a67c  br 0x0002a680
ram:0002a67e  LAB_ram_0002a67e: mov 0x1,r10
ram:0002a680  LAB_ram_0002a680: mov r29,r11
ram:0002a682  movea 0xef,r0,r18
ram:0002a686  and r18,r11
ram:0002a688  andi 0x1,r10,r10
ram:0002a68c  shl 0x4,r10
ram:0002a68e  or r10,r11
ram:0002a690  mov r11,r29
ram:0002a692  zxb r29
ram:0002a694  mov r28,r17
ram:0002a696  cmp r0,r17
ram:0002a698  be 0x0002a69e
ram:0002a69a  mov 0x1,r10
ram:0002a69c  br 0x0002a6a0
ram:0002a69e  LAB_ram_0002a69e: mov 0x0,r10
ram:0002a6a0  LAB_ram_0002a6a0: mov r29,r16
ram:0002a6a2  movea 0xfb,r0,r18
ram:0002a6a6  and r18,r16
ram:0002a6a8  andi 0x1,r10,r15
ram:0002a6ac  shl 0x2,r15
ram:0002a6ae  or r15,r16
ram:0002a6b0  mov r16,r29
ram:0002a6b2  zxb r29
ram:0002a6b4  mov 0x1045a0f,r13
ram:0002a6ba  addi 0x12,r13,r14
ram:0002a6be  ld.bu 0x0[r14],r11
ram:0002a6c2  andi 0x4,r11,r12
ram:0002a6c6  cmp r0,r12
ram:0002a6c8  be 0x0002a6ce
ram:0002a6ca  mov 0x1,r11
ram:0002a6cc  br 0x0002a6d0
ram:0002a6ce  LAB_ram_0002a6ce: mov 0x0,r11
ram:0002a6d0  LAB_ram_0002a6d0: mov r29,r10
ram:0002a6d2  movea 0xfd,r0,r18
ram:0002a6d6  and r18,r10
ram:0002a6d8  andi 0x1,r11,r17
ram:0002a6dc  shl 0x1,r17
ram:0002a6de  or r17,r10
ram:0002a6e0  mov r10,r29
ram:0002a6e2  zxb r29
ram:0002a6e4  movhi 0x104,r0,r15
ram:0002a6e8  ld.bu 0x5a08[r15],r15
ram:0002a6ec  mov r15,r16
ram:0002a6ee  shr 0x5,r16
ram:0002a6f0  mov r16,r14
ram:0002a6f2  zxb r14
ram:0002a6f4  andi 0x1,r14,r13
ram:0002a6f8  cmp r0,r13
ram:0002a6fa  setfe r10
ram:0002a6fe  mov r29,r12
ram:0002a700  movea 0xdf,r0,r18
ram:0002a704  and r18,r12
ram:0002a706  andi 0x1,r10,r11
ram:0002a70a  shl 0x5,r11
ram:0002a70c  or r11,r12
ram:0002a70e  mov r12,r29
ram:0002a710  zxb r29
ram:0002a712  mov 0x10459b6,r17
ram:0002a718  addi 0x12,r17,r10
ram:0002a71c  ld.bu 0x0[r10],r15
ram:0002a720  mov r15,r16
ram:0002a722  shr 0x2,r16
ram:0002a724  mov r16,r14
ram:0002a726  zxb r14
ram:0002a728  andi 0x1,r14,r13
ram:0002a72c  cmp r0,r13
ram:0002a72e  setfe r10
ram:0002a732  mov r29,r12
ram:0002a734  movea 0xfe,r0,r18
ram:0002a738  and r18,r12
ram:0002a73a  andi 0x1,r10,r11
ram:0002a73e  or r11,r12
ram:0002a740  mov r12,r29
ram:0002a742  zxb r29
ram:0002a744  mov r25,r6
ram:0002a746  jarl 0x0001a71a,lp
ram:0002a74a  st.b r29,0x0[r26]
ram:0002a74e  mov r26,r11
ram:0002a750  mov r11,r10
ram:0002a752  ld.w 0x14[sp],lp
ram:0002a756  ld.w 0x0[sp],r29
ram:0002a75a  ld.w 0x4[sp],r28
ram:0002a75e  ld.w 0x8[sp],r27
ram:0002a762  ld.w 0xc[sp],r26
ram:0002a766  ld.w 0x10[sp],r25
ram:0002a76a  addi 0x18,sp,sp
ram:0002a76e  jmp [lp]
*/
