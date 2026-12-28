// FUN_ram_0002a87e @ ram:0002a87e  (336 bytes)

byte * FUN_ram_0002a87e(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_0001aac0(param_2);
  uVar5 = (uint)DAT_ram_0104504a;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_0001ab18(9,1);
  }
  bVar3 = DAT_ram_01045a24 & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cb >> 1;
  FUN_ram_0001aac0(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a87e  addi -0x18,sp,sp
ram:0002a882  st.w lp,0x14[sp]
ram:0002a886  st.w r25,0x10[sp]
ram:0002a88a  st.w r26,0xc[sp]
ram:0002a88e  st.w r27,0x8[sp]
ram:0002a892  st.w r28,0x4[sp]
ram:0002a896  st.w r29,0x0[sp]
ram:0002a89a  mov r6,r26
ram:0002a89c  mov r7,r25
ram:0002a89e  mov 0x0,r29
ram:0002a8a0  mov r25,r6
ram:0002a8a2  jarl 0x0001aac0,lp
ram:0002a8a6  mov r10,r28
ram:0002a8a8  movhi 0x104,r0,r17
ram:0002a8ac  ld.bu 0x504a[r17],r17
ram:0002a8b0  mov r17,r16
ram:0002a8b2  shl 0x18,r16
ram:0002a8b4  shr 0x1f,r16
ram:0002a8b6  mov r16,r17
ram:0002a8b8  mov r17,r27
ram:0002a8ba  mov r28,r15
ram:0002a8bc  cmp 0x1,r15
ram:0002a8be  be 0x0002a8c6
ram:0002a8c0  mov r27,r14
ram:0002a8c2  cmp r0,r14
ram:0002a8c4  bne 0x0002a8d2
ram:0002a8c6  LAB_ram_0002a8c6: mov 0x1,r28
ram:0002a8c8  mov r28,r13
ram:0002a8ca  mov r13,r7
ram:0002a8cc  mov 0x9,r6
ram:0002a8ce  jarl 0x0001ab18,lp
ram:0002a8d2  LAB_ram_0002a8d2: mov r27,r12
ram:0002a8d4  cmp r0,r12
ram:0002a8d6  be 0x0002a8dc
ram:0002a8d8  mov 0x0,r10
ram:0002a8da  br 0x0002a8de
ram:0002a8dc  LAB_ram_0002a8dc: mov 0x1,r10
ram:0002a8de  LAB_ram_0002a8de: mov r29,r11
ram:0002a8e0  movea 0xef,r0,r18
ram:0002a8e4  and r18,r11
ram:0002a8e6  andi 0x1,r10,r10
ram:0002a8ea  shl 0x4,r10
ram:0002a8ec  or r10,r11
ram:0002a8ee  mov r11,r29
ram:0002a8f0  zxb r29
ram:0002a8f2  mov r28,r17
ram:0002a8f4  cmp r0,r17
ram:0002a8f6  be 0x0002a8fc
ram:0002a8f8  mov 0x1,r10
ram:0002a8fa  br 0x0002a8fe
ram:0002a8fc  LAB_ram_0002a8fc: mov 0x0,r10
ram:0002a8fe  LAB_ram_0002a8fe: mov r29,r16
ram:0002a900  movea 0xfb,r0,r18
ram:0002a904  and r18,r16
ram:0002a906  andi 0x1,r10,r15
ram:0002a90a  shl 0x2,r15
ram:0002a90c  or r15,r16
ram:0002a90e  mov r16,r29
ram:0002a910  zxb r29
ram:0002a912  mov 0x1045a0f,r13
ram:0002a918  addi 0x15,r13,r14
ram:0002a91c  ld.bu 0x0[r14],r11
ram:0002a920  andi 0x2,r11,r12
ram:0002a924  cmp r0,r12
ram:0002a926  be 0x0002a92c
ram:0002a928  mov 0x1,r11
ram:0002a92a  br 0x0002a92e
ram:0002a92c  LAB_ram_0002a92c: mov 0x0,r11
ram:0002a92e  LAB_ram_0002a92e: mov r29,r10
ram:0002a930  movea 0xfd,r0,r18
ram:0002a934  and r18,r10
ram:0002a936  andi 0x1,r11,r17
ram:0002a93a  shl 0x1,r17
ram:0002a93c  or r17,r10
ram:0002a93e  mov r10,r29
ram:0002a940  zxb r29
ram:0002a942  movhi 0x104,r0,r15
ram:0002a946  ld.bu 0x5a08[r15],r15
ram:0002a94a  mov r15,r16
ram:0002a94c  shr 0x5,r16
ram:0002a94e  mov r16,r14
ram:0002a950  zxb r14
ram:0002a952  andi 0x1,r14,r13
ram:0002a956  cmp r0,r13
ram:0002a958  setfe r10
ram:0002a95c  mov r29,r12
ram:0002a95e  movea 0xdf,r0,r18
ram:0002a962  and r18,r12
ram:0002a964  andi 0x1,r10,r11
ram:0002a968  shl 0x5,r11
ram:0002a96a  or r11,r12
ram:0002a96c  mov r12,r29
ram:0002a96e  zxb r29
ram:0002a970  mov 0x10459b6,r17
ram:0002a976  addi 0x15,r17,r10
ram:0002a97a  ld.bu 0x0[r10],r15
ram:0002a97e  mov r15,r16
ram:0002a980  shr 0x1,r16
ram:0002a982  mov r16,r14
ram:0002a984  zxb r14
ram:0002a986  andi 0x1,r14,r13
ram:0002a98a  cmp r0,r13
ram:0002a98c  setfe r10
ram:0002a990  mov r29,r12
ram:0002a992  movea 0xfe,r0,r18
ram:0002a996  and r18,r12
ram:0002a998  andi 0x1,r10,r11
ram:0002a99c  or r11,r12
ram:0002a99e  mov r12,r29
ram:0002a9a0  zxb r29
ram:0002a9a2  mov r25,r6
ram:0002a9a4  jarl 0x0001aac0,lp
ram:0002a9a8  st.b r29,0x0[r26]
ram:0002a9ac  mov r26,r11
ram:0002a9ae  mov r11,r10
ram:0002a9b0  ld.w 0x14[sp],lp
ram:0002a9b4  ld.w 0x0[sp],r29
ram:0002a9b8  ld.w 0x4[sp],r28
ram:0002a9bc  ld.w 0x8[sp],r27
ram:0002a9c0  ld.w 0xc[sp],r26
ram:0002a9c4  ld.w 0x10[sp],r25
ram:0002a9c8  addi 0x18,sp,sp
ram:0002a9cc  jmp [lp]
*/
