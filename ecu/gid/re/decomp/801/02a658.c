// FUN_ram_0002a658 @ ram:0002a658  (336 bytes)

byte * FUN_ram_0002a658(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_0001a71a(param_2);
  uVar5 = (uint)DAT_ram_01045968;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_0001a790(0,1);
  }
  bVar3 = DAT_ram_0104634d & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f4 >> 2;
  FUN_ram_0001a71a(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a658  addi -0x18,sp,sp
ram:0002a65c  st.w lp,0x14[sp]
ram:0002a660  st.w r25,0x10[sp]
ram:0002a664  st.w r26,0xc[sp]
ram:0002a668  st.w r27,0x8[sp]
ram:0002a66c  st.w r28,0x4[sp]
ram:0002a670  st.w r29,0x0[sp]
ram:0002a674  mov r6,r26
ram:0002a676  mov r7,r25
ram:0002a678  mov 0x0,r29
ram:0002a67a  mov r25,r6
ram:0002a67c  jarl 0x0001a71a,lp
ram:0002a680  mov r10,r28
ram:0002a682  movhi 0x104,r0,r17
ram:0002a686  ld.bu 0x5968[r17],r17
ram:0002a68a  mov r17,r16
ram:0002a68c  shl 0x18,r16
ram:0002a68e  shr 0x1f,r16
ram:0002a690  mov r16,r17
ram:0002a692  mov r17,r27
ram:0002a694  mov r28,r15
ram:0002a696  cmp 0x1,r15
ram:0002a698  be 0x0002a6a0
ram:0002a69a  mov r27,r14
ram:0002a69c  cmp r0,r14
ram:0002a69e  bne 0x0002a6ac
ram:0002a6a0  LAB_ram_0002a6a0: mov 0x1,r28
ram:0002a6a2  mov r28,r13
ram:0002a6a4  mov r13,r7
ram:0002a6a6  mov 0x0,r6
ram:0002a6a8  jarl 0x0001a790,lp
ram:0002a6ac  LAB_ram_0002a6ac: mov r27,r12
ram:0002a6ae  cmp r0,r12
ram:0002a6b0  be 0x0002a6b6
ram:0002a6b2  mov 0x0,r10
ram:0002a6b4  br 0x0002a6b8
ram:0002a6b6  LAB_ram_0002a6b6: mov 0x1,r10
ram:0002a6b8  LAB_ram_0002a6b8: mov r29,r11
ram:0002a6ba  movea 0xef,r0,r18
ram:0002a6be  and r18,r11
ram:0002a6c0  andi 0x1,r10,r10
ram:0002a6c4  shl 0x4,r10
ram:0002a6c6  or r10,r11
ram:0002a6c8  mov r11,r29
ram:0002a6ca  zxb r29
ram:0002a6cc  mov r28,r17
ram:0002a6ce  cmp r0,r17
ram:0002a6d0  be 0x0002a6d6
ram:0002a6d2  mov 0x1,r10
ram:0002a6d4  br 0x0002a6d8
ram:0002a6d6  LAB_ram_0002a6d6: mov 0x0,r10
ram:0002a6d8  LAB_ram_0002a6d8: mov r29,r16
ram:0002a6da  movea 0xfb,r0,r18
ram:0002a6de  and r18,r16
ram:0002a6e0  andi 0x1,r10,r15
ram:0002a6e4  shl 0x2,r15
ram:0002a6e6  or r15,r16
ram:0002a6e8  mov r16,r29
ram:0002a6ea  zxb r29
ram:0002a6ec  mov 0x104633b,r13
ram:0002a6f2  addi 0x12,r13,r14
ram:0002a6f6  ld.bu 0x0[r14],r11
ram:0002a6fa  andi 0x4,r11,r12
ram:0002a6fe  cmp r0,r12
ram:0002a700  be 0x0002a706
ram:0002a702  mov 0x1,r11
ram:0002a704  br 0x0002a708
ram:0002a706  LAB_ram_0002a706: mov 0x0,r11
ram:0002a708  LAB_ram_0002a708: mov r29,r10
ram:0002a70a  movea 0xfd,r0,r18
ram:0002a70e  and r18,r10
ram:0002a710  andi 0x1,r11,r17
ram:0002a714  shl 0x1,r17
ram:0002a716  or r17,r10
ram:0002a718  mov r10,r29
ram:0002a71a  zxb r29
ram:0002a71c  movhi 0x104,r0,r15
ram:0002a720  ld.bu 0x6334[r15],r15
ram:0002a724  mov r15,r16
ram:0002a726  shr 0x5,r16
ram:0002a728  mov r16,r14
ram:0002a72a  zxb r14
ram:0002a72c  andi 0x1,r14,r13
ram:0002a730  cmp r0,r13
ram:0002a732  setfe r10
ram:0002a736  mov r29,r12
ram:0002a738  movea 0xdf,r0,r18
ram:0002a73c  and r18,r12
ram:0002a73e  andi 0x1,r10,r11
ram:0002a742  shl 0x5,r11
ram:0002a744  or r11,r12
ram:0002a746  mov r12,r29
ram:0002a748  zxb r29
ram:0002a74a  mov 0x10462e2,r17
ram:0002a750  addi 0x12,r17,r10
ram:0002a754  ld.bu 0x0[r10],r15
ram:0002a758  mov r15,r16
ram:0002a75a  shr 0x2,r16
ram:0002a75c  mov r16,r14
ram:0002a75e  zxb r14
ram:0002a760  andi 0x1,r14,r13
ram:0002a764  cmp r0,r13
ram:0002a766  setfe r10
ram:0002a76a  mov r29,r12
ram:0002a76c  movea 0xfe,r0,r18
ram:0002a770  and r18,r12
ram:0002a772  andi 0x1,r10,r11
ram:0002a776  or r11,r12
ram:0002a778  mov r12,r29
ram:0002a77a  zxb r29
ram:0002a77c  mov r25,r6
ram:0002a77e  jarl 0x0001a71a,lp
ram:0002a782  st.b r29,0x0[r26]
ram:0002a786  mov r26,r11
ram:0002a788  mov r11,r10
ram:0002a78a  ld.w 0x14[sp],lp
ram:0002a78e  ld.w 0x0[sp],r29
ram:0002a792  ld.w 0x4[sp],r28
ram:0002a796  ld.w 0x8[sp],r27
ram:0002a79a  ld.w 0xc[sp],r26
ram:0002a79e  ld.w 0x10[sp],r25
ram:0002a7a2  addi 0x18,sp,sp
ram:0002a7a6  jmp [lp]
*/
