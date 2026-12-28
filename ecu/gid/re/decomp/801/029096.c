// FUN_ram_00029096 @ ram:00029096  (292 bytes)

byte * FUN_ram_00029096(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = FUN_ram_0001a21a(param_2);
  if (iVar3 == 1) {
    FUN_ram_0001a352(0,1);
  }
  bVar2 = DAT_ram_01046349 & 0x80;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x28) == 0) && ((DAT_ram_01046335 & 0x80) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010462f0;
  FUN_ram_0001a21a(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:00029096  addi -0x14,sp,sp
ram:0002909a  st.w lp,0x10[sp]
ram:0002909e  st.w r26,0xc[sp]
ram:000290a2  st.w r27,0x8[sp]
ram:000290a6  st.w r28,0x4[sp]
ram:000290aa  st.w r29,0x0[sp]
ram:000290ae  mov r6,r27
ram:000290b0  mov r7,r26
ram:000290b2  mov 0x0,r29
ram:000290b4  mov r26,r6
ram:000290b6  jarl 0x0001a21a,lp
ram:000290ba  mov r10,r28
ram:000290bc  mov r28,r17
ram:000290be  cmp 0x1,r17
ram:000290c0  bne 0x000290cc
ram:000290c2  mov r28,r16
ram:000290c4  mov r16,r7
ram:000290c6  mov 0x0,r6
ram:000290c8  jarl 0x0001a352,lp
ram:000290cc  LAB_ram_000290cc: mov r28,r15
ram:000290ce  cmp r0,r15
ram:000290d0  be 0x000290d6
ram:000290d2  mov 0x1,r10
ram:000290d4  br 0x000290d8
ram:000290d6  LAB_ram_000290d6: mov 0x0,r10
ram:000290d8  LAB_ram_000290d8: mov r29,r14
ram:000290da  movea 0xfb,r0,r18
ram:000290de  and r18,r14
ram:000290e0  andi 0x1,r10,r13
ram:000290e4  shl 0x2,r13
ram:000290e6  or r13,r14
ram:000290e8  mov r14,r29
ram:000290ea  zxb r29
ram:000290ec  mov 0x104633b,r11
ram:000290f2  addi 0xe,r11,r12
ram:000290f6  ld.bu 0x0[r12],r17
ram:000290fa  andi 0x80,r17,r10
ram:000290fe  cmp r0,r10
ram:00029100  be 0x00029106
ram:00029102  mov 0x1,r10
ram:00029104  br 0x00029108
ram:00029106  LAB_ram_00029106: mov 0x0,r10
ram:00029108  LAB_ram_00029108: mov r29,r16
ram:0002910a  movea 0xfd,r0,r18
ram:0002910e  and r18,r16
ram:00029110  andi 0x1,r10,r15
ram:00029114  shl 0x1,r15
ram:00029116  or r15,r16
ram:00029118  mov r16,r29
ram:0002911a  zxb r29
ram:0002911c  mov 0x1,r15
ram:0002911e  movhi 0x104,r0,r13
ram:00029122  ld.bu 0x6334[r13],r13
ram:00029126  andi 0x28,r13,r14
ram:0002912a  cmp r0,r14
ram:0002912c  bne 0x00029146
ram:0002912e  mov 0x1046334,r11
ram:00029134  addi 0x1,r11,r12
ram:00029138  ld.bu 0x0[r12],r17
ram:0002913c  andi 0x80,r17,r10
ram:00029140  cmp r0,r10
ram:00029142  bne 0x00029146
ram:00029144  mov 0x0,r15
ram:00029146  LAB_ram_00029146: cmp r0,r15
ram:00029148  setfe r10
ram:0002914c  mov r29,r16
ram:0002914e  movea 0xdf,r0,r18
ram:00029152  and r18,r16
ram:00029154  andi 0x1,r10,r15
ram:00029158  shl 0x5,r15
ram:0002915a  or r15,r16
ram:0002915c  mov r16,r29
ram:0002915e  zxb r29
ram:00029160  mov 0x10462e2,r13
ram:00029166  addi 0xe,r13,r14
ram:0002916a  ld.bu 0x0[r14],r11
ram:0002916e  mov r11,r12
ram:00029170  shr 0x7,r12
ram:00029172  mov r12,r10
ram:00029174  zxb r10
ram:00029176  andi 0x1,r10,r17
ram:0002917a  cmp r0,r17
ram:0002917c  setfe r10
ram:00029180  mov r29,r16
ram:00029182  movea 0xfe,r0,r18
ram:00029186  and r18,r16
ram:00029188  andi 0x1,r10,r15
ram:0002918c  or r15,r16
ram:0002918e  mov r16,r29
ram:00029190  zxb r29
ram:00029192  mov r26,r6
ram:00029194  jarl 0x0001a21a,lp
ram:00029198  st.b r29,0x0[r27]
ram:0002919c  mov r27,r11
ram:0002919e  mov r11,r10
ram:000291a0  ld.w 0x10[sp],lp
ram:000291a4  ld.w 0x0[sp],r29
ram:000291a8  ld.w 0x4[sp],r28
ram:000291ac  ld.w 0x8[sp],r27
ram:000291b0  ld.w 0xc[sp],r26
ram:000291b4  addi 0x14,sp,sp
ram:000291b8  jmp [lp]
*/
