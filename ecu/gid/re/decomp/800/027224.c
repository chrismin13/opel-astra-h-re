// FUN_ram_00027224 @ ram:00027224  (190 bytes)

byte * FUN_ram_00027224(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a22 & 1;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x3e) == 0) && ((DAT_ram_01045a09 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010459c9 & 1;
  *param_2 = (byte)(((uint)DAT_ram_0104502c << 0x1d) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027224  mov 0x0,r9
ram:00027226  mov 0x1045a0f,r16
ram:0002722c  addi 0x13,r16,r17
ram:00027230  ld.bu 0x0[r17],r14
ram:00027234  andi 0x1,r14,r15
ram:00027238  cmp r0,r15
ram:0002723a  be 0x00027240
ram:0002723c  mov 0x1,r10
ram:0002723e  br 0x00027242
ram:00027240  LAB_ram_00027240: mov 0x0,r10
ram:00027242  LAB_ram_00027242: mov r9,r13
ram:00027244  movea 0xfd,r0,r18
ram:00027248  and r18,r13
ram:0002724a  andi 0x1,r10,r12
ram:0002724e  shl 0x1,r12
ram:00027250  or r12,r13
ram:00027252  mov r13,r9
ram:00027254  zxb r9
ram:00027256  mov 0x1,r12
ram:00027258  movhi 0x104,r0,r10
ram:0002725c  ld.bu 0x5a08[r10],r10
ram:00027260  andi 0x3e,r10,r11
ram:00027264  cmp r0,r11
ram:00027266  bne 0x00027280
ram:00027268  mov 0x1045a08,r16
ram:0002726e  addi 0x1,r16,r17
ram:00027272  ld.bu 0x0[r17],r14
ram:00027276  andi 0xe0,r14,r15
ram:0002727a  cmp r0,r15
ram:0002727c  bne 0x00027280
ram:0002727e  mov 0x0,r12
ram:00027280  LAB_ram_00027280: cmp r0,r12
ram:00027282  setfe r10
ram:00027286  mov r9,r13
ram:00027288  movea 0xdf,r0,r18
ram:0002728c  and r18,r13
ram:0002728e  andi 0x1,r10,r12
ram:00027292  shl 0x5,r12
ram:00027294  or r12,r13
ram:00027296  mov r13,r9
ram:00027298  zxb r9
ram:0002729a  mov 0x10459b6,r10
ram:000272a0  addi 0x13,r10,r11
ram:000272a4  ld.bu 0x0[r11],r16
ram:000272a8  andi 0x1,r16,r17
ram:000272ac  cmp r0,r17
ram:000272ae  setfe r10
ram:000272b2  mov r9,r15
ram:000272b4  movea 0xfe,r0,r18
ram:000272b8  and r18,r15
ram:000272ba  andi 0x1,r10,r14
ram:000272be  or r14,r15
ram:000272c0  mov r15,r9
ram:000272c2  zxb r9
ram:000272c4  movhi 0x104,r0,r13
ram:000272c8  ld.bu 0x502c[r13],r13
ram:000272cc  mov r13,r12
ram:000272ce  shl 0x1d,r12
ram:000272d0  shr 0x1e,r12
ram:000272d2  mov r12,r13
ram:000272d4  st.b r13,0x0[r7]
ram:000272d8  st.b r9,0x0[r6]
ram:000272dc  mov r6,r11
ram:000272de  mov r11,r10
ram:000272e0  jmp [lp]
*/
