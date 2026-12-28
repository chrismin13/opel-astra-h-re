// Gateway_Handle188 @ ram:0009eb1c  (176 bytes)

/* 0x188 (12-bit value and validity) to MS frame 0x189 (the fuel counter 0x130 is not passed on) */

void Gateway_Handle188(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte local_7;
  undefined2 uStack_6;
  
  sig_ls_188_b0_1_2(&local_7,&uStack_6);
  raw_189_b2_3_set(uStack_6);
  il_send(0x10);
  bVar1 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d4a35 & 1;
  bVar2 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d4a35 = DAT_ram_010d4a35 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:0009eb1c  add -0x8,sp
ram:0009eb1e  st.w lp,0x4[sp]
ram:0009eb22  movea 0x1,sp,r6
ram:0009eb26  movea 0x2,sp,r7
ram:0009eb2a  jarl 0x0002a4c4,lp
ram:0009eb2e  ld.hu 0x2[sp],r17
ram:0009eb32  mov r17,r6
ram:0009eb34  jarl 0x00019764,lp
ram:0009eb38  movea 0x10,r0,r6
ram:0009eb3c  jarl 0x0001214c,lp
ram:0009eb40  mov 0x0,r10
ram:0009eb42  mov 0x0,r11
ram:0009eb44  movea 0x1,sp,r19
ram:0009eb48  tst1 0x2,0x0[r19]
ram:0009eb4c  bne 0x0009eb64
ram:0009eb4e  movea 0x1,sp,r19
ram:0009eb52  tst1 0x1,0x0[r19]
ram:0009eb56  bne 0x0009eb64
ram:0009eb58  movea 0x1,sp,r19
ram:0009eb5c  tst1 0x4,0x0[r19]
ram:0009eb60  bne 0x0009eb64
ram:0009eb62  mov 0x1,r11
ram:0009eb64  LAB_ram_0009eb64: movhi 0x10d,r0,r16
ram:0009eb68  ld.b 0x4a35[r16],r16
ram:0009eb6c  andi 0x1,r16,r16
ram:0009eb70  cmp r11,r16
ram:0009eb72  be 0x0009eb76
ram:0009eb74  mov 0x1,r10
ram:0009eb76  LAB_ram_0009eb76: mov 0x0,r11
ram:0009eb78  movea 0x1,sp,r19
ram:0009eb7c  tst1 0x2,0x0[r19]
ram:0009eb80  bne 0x0009eb98
ram:0009eb82  movea 0x1,sp,r19
ram:0009eb86  tst1 0x1,0x0[r19]
ram:0009eb8a  bne 0x0009eb98
ram:0009eb8c  movea 0x1,sp,r19
ram:0009eb90  tst1 0x4,0x0[r19]
ram:0009eb94  bne 0x0009eb98
ram:0009eb96  mov 0x1,r11
ram:0009eb98  LAB_ram_0009eb98: mov r11,r15
ram:0009eb9a  movhi 0x10d,r0,r14
ram:0009eb9e  ld.b 0x4a35[r14],r14
ram:0009eba2  movea 0xfe,r0,r18
ram:0009eba6  and r18,r14
ram:0009eba8  andi 0x1,r15,r13
ram:0009ebac  or r13,r14
ram:0009ebae  movhi 0x10d,r0,r1
ram:0009ebb2  st.b r14,0x4a35[r1]
ram:0009ebb6  mov r10,r12
ram:0009ebb8  cmp r0,r12
ram:0009ebba  be 0x0009ebc4
ram:0009ebbc  movea 0x10,r0,r6
ram:0009ebc0  jarl 0x0001214c,lp
ram:0009ebc4  LAB_ram_0009ebc4: ld.w 0x4[sp],lp
ram:0009ebc8  add 0x8,sp
ram:0009ebca  jmp [lp]
*/
