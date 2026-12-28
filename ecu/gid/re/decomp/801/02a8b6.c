// FUN_ram_0002a8b6 @ ram:0002a8b6  (336 bytes)

byte * FUN_ram_0002a8b6(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_0001aac0(param_2);
  uVar5 = (uint)DAT_ram_01045972;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_0001ab18(9,1);
  }
  bVar3 = DAT_ram_01046350 & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f7 >> 1;
  FUN_ram_0001aac0(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a8b6  addi -0x18,sp,sp
ram:0002a8ba  st.w lp,0x14[sp]
ram:0002a8be  st.w r25,0x10[sp]
ram:0002a8c2  st.w r26,0xc[sp]
ram:0002a8c6  st.w r27,0x8[sp]
ram:0002a8ca  st.w r28,0x4[sp]
ram:0002a8ce  st.w r29,0x0[sp]
ram:0002a8d2  mov r6,r26
ram:0002a8d4  mov r7,r25
ram:0002a8d6  mov 0x0,r29
ram:0002a8d8  mov r25,r6
ram:0002a8da  jarl 0x0001aac0,lp
ram:0002a8de  mov r10,r28
ram:0002a8e0  movhi 0x104,r0,r17
ram:0002a8e4  ld.bu 0x5972[r17],r17
ram:0002a8e8  mov r17,r16
ram:0002a8ea  shl 0x18,r16
ram:0002a8ec  shr 0x1f,r16
ram:0002a8ee  mov r16,r17
ram:0002a8f0  mov r17,r27
ram:0002a8f2  mov r28,r15
ram:0002a8f4  cmp 0x1,r15
ram:0002a8f6  be 0x0002a8fe
ram:0002a8f8  mov r27,r14
ram:0002a8fa  cmp r0,r14
ram:0002a8fc  bne 0x0002a90a
ram:0002a8fe  LAB_ram_0002a8fe: mov 0x1,r28
ram:0002a900  mov r28,r13
ram:0002a902  mov r13,r7
ram:0002a904  mov 0x9,r6
ram:0002a906  jarl 0x0001ab18,lp
ram:0002a90a  LAB_ram_0002a90a: mov r27,r12
ram:0002a90c  cmp r0,r12
ram:0002a90e  be 0x0002a914
ram:0002a910  mov 0x0,r10
ram:0002a912  br 0x0002a916
ram:0002a914  LAB_ram_0002a914: mov 0x1,r10
ram:0002a916  LAB_ram_0002a916: mov r29,r11
ram:0002a918  movea 0xef,r0,r18
ram:0002a91c  and r18,r11
ram:0002a91e  andi 0x1,r10,r10
ram:0002a922  shl 0x4,r10
ram:0002a924  or r10,r11
ram:0002a926  mov r11,r29
ram:0002a928  zxb r29
ram:0002a92a  mov r28,r17
ram:0002a92c  cmp r0,r17
ram:0002a92e  be 0x0002a934
ram:0002a930  mov 0x1,r10
ram:0002a932  br 0x0002a936
ram:0002a934  LAB_ram_0002a934: mov 0x0,r10
ram:0002a936  LAB_ram_0002a936: mov r29,r16
ram:0002a938  movea 0xfb,r0,r18
ram:0002a93c  and r18,r16
ram:0002a93e  andi 0x1,r10,r15
ram:0002a942  shl 0x2,r15
ram:0002a944  or r15,r16
ram:0002a946  mov r16,r29
ram:0002a948  zxb r29
ram:0002a94a  mov 0x104633b,r13
ram:0002a950  addi 0x15,r13,r14
ram:0002a954  ld.bu 0x0[r14],r11
ram:0002a958  andi 0x2,r11,r12
ram:0002a95c  cmp r0,r12
ram:0002a95e  be 0x0002a964
ram:0002a960  mov 0x1,r11
ram:0002a962  br 0x0002a966
ram:0002a964  LAB_ram_0002a964: mov 0x0,r11
ram:0002a966  LAB_ram_0002a966: mov r29,r10
ram:0002a968  movea 0xfd,r0,r18
ram:0002a96c  and r18,r10
ram:0002a96e  andi 0x1,r11,r17
ram:0002a972  shl 0x1,r17
ram:0002a974  or r17,r10
ram:0002a976  mov r10,r29
ram:0002a978  zxb r29
ram:0002a97a  movhi 0x104,r0,r15
ram:0002a97e  ld.bu 0x6334[r15],r15
ram:0002a982  mov r15,r16
ram:0002a984  shr 0x5,r16
ram:0002a986  mov r16,r14
ram:0002a988  zxb r14
ram:0002a98a  andi 0x1,r14,r13
ram:0002a98e  cmp r0,r13
ram:0002a990  setfe r10
ram:0002a994  mov r29,r12
ram:0002a996  movea 0xdf,r0,r18
ram:0002a99a  and r18,r12
ram:0002a99c  andi 0x1,r10,r11
ram:0002a9a0  shl 0x5,r11
ram:0002a9a2  or r11,r12
ram:0002a9a4  mov r12,r29
ram:0002a9a6  zxb r29
ram:0002a9a8  mov 0x10462e2,r17
ram:0002a9ae  addi 0x15,r17,r10
ram:0002a9b2  ld.bu 0x0[r10],r15
ram:0002a9b6  mov r15,r16
ram:0002a9b8  shr 0x1,r16
ram:0002a9ba  mov r16,r14
ram:0002a9bc  zxb r14
ram:0002a9be  andi 0x1,r14,r13
ram:0002a9c2  cmp r0,r13
ram:0002a9c4  setfe r10
ram:0002a9c8  mov r29,r12
ram:0002a9ca  movea 0xfe,r0,r18
ram:0002a9ce  and r18,r12
ram:0002a9d0  andi 0x1,r10,r11
ram:0002a9d4  or r11,r12
ram:0002a9d6  mov r12,r29
ram:0002a9d8  zxb r29
ram:0002a9da  mov r25,r6
ram:0002a9dc  jarl 0x0001aac0,lp
ram:0002a9e0  st.b r29,0x0[r26]
ram:0002a9e4  mov r26,r11
ram:0002a9e6  mov r11,r10
ram:0002a9e8  ld.w 0x14[sp],lp
ram:0002a9ec  ld.w 0x0[sp],r29
ram:0002a9f0  ld.w 0x4[sp],r28
ram:0002a9f4  ld.w 0x8[sp],r27
ram:0002a9f8  ld.w 0xc[sp],r26
ram:0002a9fc  ld.w 0x10[sp],r25
ram:0002aa00  addi 0x18,sp,sp
ram:0002aa04  jmp [lp]
*/
