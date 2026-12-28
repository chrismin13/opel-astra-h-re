// clock_seconds_since_2000 @ ram:000a62de  (304 bytes)

/* Date and time as seconds */

int clock_seconds_since_2000(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  byte bStack_4a;
  byte bStack_49;
  byte bStack_48;
  byte bStack_47;
  byte bStack_46;
  byte bStack_45;
  int local_44 [12];
  
  ppuVar4 = &PTR_DAT_ram_0028de80_ram_000ed66c;
  piVar3 = local_44;
  do {
    *piVar3 = (int)*ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (ppuVar4 != (undefined **)"Jump Flash");
  clock_get_time(&bStack_4a,&bStack_49,&bStack_48);
  clock_get_date(&bStack_47,&bStack_46,&bStack_45);
  iVar2 = (uint)(bStack_47 >> 2) * 0x1e28500 +
          ((uint)bStack_47 - (uint)(bStack_47 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(bStack_46 - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + local_44[uVar1];
  }
  if ((2 < bStack_46) && ((bStack_47 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return iVar2 + (bStack_45 - 1) * 0x15180 + (uint)bStack_4a * 0xe10 + (uint)bStack_49 * 0x3c +
         (uint)bStack_48;
}


/* ---- disassembly ----
ram:000a62de  addi -0x4c,sp,sp
ram:000a62e2  st.w lp,0x48[sp]
ram:000a62e6  st.w r26,0x44[sp]
ram:000a62ea  st.w r27,0x40[sp]
ram:000a62ee  st.w r28,0x3c[sp]
ram:000a62f2  st.w r29,0x38[sp]
ram:000a62f6  mov 0xed66c,r15
ram:000a62fc  movea 0x8,sp,r14
ram:000a6300  addi 0x30,r15,r13
ram:000a6304  LAB_ram_000a6304: ld.w 0x0[r15],r12
ram:000a6308  st.w r12,0x0[r14]
ram:000a630c  add 0x4,r15
ram:000a630e  add 0x4,r14
ram:000a6310  cmp r15,r13
ram:000a6312  bne 0x000a6304
ram:000a6314  movea 0xe10,r0,r28
ram:000a6318  mov r28,r10
ram:000a631a  mulu 0x18,r10,r0
ram:000a631e  mov r10,r29
ram:000a6320  mov r29,r16
ram:000a6322  mulu 0x16d,r16,r0
ram:000a6326  mov r16,r27
ram:000a6328  mov r29,r14
ram:000a632a  mulu 0x16e,r14,r0
ram:000a632e  mov r14,r26
ram:000a6330  movea 0x2,sp,r6
ram:000a6334  movea 0x3,sp,r7
ram:000a6338  movea 0x4,sp,r8
ram:000a633c  jarl 0x000a98c2,lp
ram:000a6340  movea 0x5,sp,r6
ram:000a6344  movea 0x6,sp,r7
ram:000a6348  movea 0x7,sp,r8
ram:000a634c  jarl 0x000a9cc6,lp
ram:000a6350  ld.bu 0x5[sp],r12
ram:000a6354  mov r12,r13
ram:000a6356  shr 0x2,r13
ram:000a6358  mov r13,r11
ram:000a635a  mov r11,r10
ram:000a635c  mov r10,r17
ram:000a635e  mulu r26,r17,r0
ram:000a6362  mov r17,r9
ram:000a6364  ld.bu 0x5[sp],r16
ram:000a6368  ld.bu 0x5[sp],r14
ram:000a636c  mov r14,r15
ram:000a636e  shr 0x2,r15
ram:000a6370  mov r15,r13
ram:000a6372  mov r16,r12
ram:000a6374  sub r13,r12
ram:000a6376  mov r12,r10
ram:000a6378  mulu r27,r10,r0
ram:000a637c  mov r10,r11
ram:000a637e  add r11,r9
ram:000a6380  mov 0x0,r8
ram:000a6382  br 0x000a639c
ram:000a6384  LAB_ram_000a6384: mov r8,r16
ram:000a6386  shl 0x2,r16
ram:000a6388  mov r16,r17
ram:000a638a  movea 0x8,sp,r14
ram:000a638e  mov r17,r15
ram:000a6390  add r14,r15
ram:000a6392  ld.w 0x0[r15],r13
ram:000a6396  add r13,r9
ram:000a6398  add 0x1,r8
ram:000a639a  zxh r8
ram:000a639c  LAB_ram_000a639c: mov r8,r12
ram:000a639e  ld.bu 0x6[sp],r11
ram:000a63a2  addi -0x1,r11,r10
ram:000a63a6  cmp r10,r12
ram:000a63a8  blt 0x000a6384
ram:000a63aa  ld.bu 0x6[sp],r17
ram:000a63ae  cmp 0x2,r17
ram:000a63b0  bnh 0x000a63c0
ram:000a63b2  ld.bu 0x5[sp],r16
ram:000a63b6  andi 0x3,r16,r15
ram:000a63ba  cmp r0,r15
ram:000a63bc  bne 0x000a63c0
ram:000a63be  add r29,r9
ram:000a63c0  LAB_ram_000a63c0: ld.bu 0x7[sp],r14
ram:000a63c4  addi -0x1,r14,r13
ram:000a63c8  mov r29,r11
ram:000a63ca  mulu r13,r11,r0
ram:000a63ce  mov r11,r12
ram:000a63d0  add r12,r9
ram:000a63d2  mov r28,r17
ram:000a63d4  ld.bu 0x2[sp],r16
ram:000a63d8  mulu r16,r17,r0
ram:000a63dc  mov r17,r10
ram:000a63de  add r10,r9
ram:000a63e0  ld.bu 0x3[sp],r14
ram:000a63e4  mulhi 0x3c,r14,r15
ram:000a63e8  add r15,r9
ram:000a63ea  ld.bu 0x4[sp],r13
ram:000a63ee  add r13,r9
ram:000a63f0  mov r9,r11
ram:000a63f2  mov r11,r10
ram:000a63f4  ld.w 0x48[sp],lp
ram:000a63f8  ld.w 0x38[sp],r29
ram:000a63fc  ld.w 0x3c[sp],r28
ram:000a6400  ld.w 0x40[sp],r27
ram:000a6404  ld.w 0x44[sp],r26
ram:000a6408  addi 0x4c,sp,sp
ram:000a640c  jmp [lp]
*/
