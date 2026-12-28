// FUN_ram_0002905e @ ram:0002905e  (292 bytes)

byte * FUN_ram_0002905e(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = FUN_ram_0001a21a(param_2);
  if (iVar3 == 1) {
    FUN_ram_0001a352(0,1);
  }
  bVar2 = DAT_ram_01045a1d & 0x80;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x28) == 0) && ((DAT_ram_01045a09 & 0x80) == 0)) {
    bVar1 = false;
  }
  bVar4 = -1 < DAT_ram_010459c4;
  FUN_ram_0001a21a(param_2);
  *param_1 = (iVar3 != 0) << 2 | (bVar2 != 0) << 1 | !bVar1 << 5 | bVar4;
  return param_1;
}


/* ---- disassembly ----
ram:0002905e  addi -0x14,sp,sp
ram:00029062  st.w lp,0x10[sp]
ram:00029066  st.w r26,0xc[sp]
ram:0002906a  st.w r27,0x8[sp]
ram:0002906e  st.w r28,0x4[sp]
ram:00029072  st.w r29,0x0[sp]
ram:00029076  mov r6,r27
ram:00029078  mov r7,r26
ram:0002907a  mov 0x0,r29
ram:0002907c  mov r26,r6
ram:0002907e  jarl 0x0001a21a,lp
ram:00029082  mov r10,r28
ram:00029084  mov r28,r17
ram:00029086  cmp 0x1,r17
ram:00029088  bne 0x00029094
ram:0002908a  mov r28,r16
ram:0002908c  mov r16,r7
ram:0002908e  mov 0x0,r6
ram:00029090  jarl 0x0001a352,lp
ram:00029094  LAB_ram_00029094: mov r28,r15
ram:00029096  cmp r0,r15
ram:00029098  be 0x0002909e
ram:0002909a  mov 0x1,r10
ram:0002909c  br 0x000290a0
ram:0002909e  LAB_ram_0002909e: mov 0x0,r10
ram:000290a0  LAB_ram_000290a0: mov r29,r14
ram:000290a2  movea 0xfb,r0,r18
ram:000290a6  and r18,r14
ram:000290a8  andi 0x1,r10,r13
ram:000290ac  shl 0x2,r13
ram:000290ae  or r13,r14
ram:000290b0  mov r14,r29
ram:000290b2  zxb r29
ram:000290b4  mov 0x1045a0f,r11
ram:000290ba  addi 0xe,r11,r12
ram:000290be  ld.bu 0x0[r12],r17
ram:000290c2  andi 0x80,r17,r10
ram:000290c6  cmp r0,r10
ram:000290c8  be 0x000290ce
ram:000290ca  mov 0x1,r10
ram:000290cc  br 0x000290d0
ram:000290ce  LAB_ram_000290ce: mov 0x0,r10
ram:000290d0  LAB_ram_000290d0: mov r29,r16
ram:000290d2  movea 0xfd,r0,r18
ram:000290d6  and r18,r16
ram:000290d8  andi 0x1,r10,r15
ram:000290dc  shl 0x1,r15
ram:000290de  or r15,r16
ram:000290e0  mov r16,r29
ram:000290e2  zxb r29
ram:000290e4  mov 0x1,r15
ram:000290e6  movhi 0x104,r0,r13
ram:000290ea  ld.bu 0x5a08[r13],r13
ram:000290ee  andi 0x28,r13,r14
ram:000290f2  cmp r0,r14
ram:000290f4  bne 0x0002910e
ram:000290f6  mov 0x1045a08,r11
ram:000290fc  addi 0x1,r11,r12
ram:00029100  ld.bu 0x0[r12],r17
ram:00029104  andi 0x80,r17,r10
ram:00029108  cmp r0,r10
ram:0002910a  bne 0x0002910e
ram:0002910c  mov 0x0,r15
ram:0002910e  LAB_ram_0002910e: cmp r0,r15
ram:00029110  setfe r10
ram:00029114  mov r29,r16
ram:00029116  movea 0xdf,r0,r18
ram:0002911a  and r18,r16
ram:0002911c  andi 0x1,r10,r15
ram:00029120  shl 0x5,r15
ram:00029122  or r15,r16
ram:00029124  mov r16,r29
ram:00029126  zxb r29
ram:00029128  mov 0x10459b6,r13
ram:0002912e  addi 0xe,r13,r14
ram:00029132  ld.bu 0x0[r14],r11
ram:00029136  mov r11,r12
ram:00029138  shr 0x7,r12
ram:0002913a  mov r12,r10
ram:0002913c  zxb r10
ram:0002913e  andi 0x1,r10,r17
ram:00029142  cmp r0,r17
ram:00029144  setfe r10
ram:00029148  mov r29,r16
ram:0002914a  movea 0xfe,r0,r18
ram:0002914e  and r18,r16
ram:00029150  andi 0x1,r10,r15
ram:00029154  or r15,r16
ram:00029156  mov r16,r29
ram:00029158  zxb r29
ram:0002915a  mov r26,r6
ram:0002915c  jarl 0x0001a21a,lp
ram:00029160  st.b r29,0x0[r27]
ram:00029164  mov r27,r11
ram:00029166  mov r11,r10
ram:00029168  ld.w 0x10[sp],lp
ram:0002916c  ld.w 0x0[sp],r29
ram:00029170  ld.w 0x4[sp],r28
ram:00029174  ld.w 0x8[sp],r27
ram:00029178  ld.w 0xc[sp],r26
ram:0002917c  addi 0x14,sp,sp
ram:00029180  jmp [lp]
*/
