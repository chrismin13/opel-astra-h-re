// FUN_ram_0002725c @ ram:0002725c  (190 bytes)

byte * FUN_ram_0002725c(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_0104634e & 1;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x3e) == 0) && ((DAT_ram_01046335 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010462f5 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045954 << 0x1d) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002725c  mov 0x0,r9
ram:0002725e  mov 0x104633b,r16
ram:00027264  addi 0x13,r16,r17
ram:00027268  ld.bu 0x0[r17],r14
ram:0002726c  andi 0x1,r14,r15
ram:00027270  cmp r0,r15
ram:00027272  be 0x00027278
ram:00027274  mov 0x1,r10
ram:00027276  br 0x0002727a
ram:00027278  LAB_ram_00027278: mov 0x0,r10
ram:0002727a  LAB_ram_0002727a: mov r9,r13
ram:0002727c  movea 0xfd,r0,r18
ram:00027280  and r18,r13
ram:00027282  andi 0x1,r10,r12
ram:00027286  shl 0x1,r12
ram:00027288  or r12,r13
ram:0002728a  mov r13,r9
ram:0002728c  zxb r9
ram:0002728e  mov 0x1,r12
ram:00027290  movhi 0x104,r0,r10
ram:00027294  ld.bu 0x6334[r10],r10
ram:00027298  andi 0x3e,r10,r11
ram:0002729c  cmp r0,r11
ram:0002729e  bne 0x000272b8
ram:000272a0  mov 0x1046334,r16
ram:000272a6  addi 0x1,r16,r17
ram:000272aa  ld.bu 0x0[r17],r14
ram:000272ae  andi 0xe0,r14,r15
ram:000272b2  cmp r0,r15
ram:000272b4  bne 0x000272b8
ram:000272b6  mov 0x0,r12
ram:000272b8  LAB_ram_000272b8: cmp r0,r12
ram:000272ba  setfe r10
ram:000272be  mov r9,r13
ram:000272c0  movea 0xdf,r0,r18
ram:000272c4  and r18,r13
ram:000272c6  andi 0x1,r10,r12
ram:000272ca  shl 0x5,r12
ram:000272cc  or r12,r13
ram:000272ce  mov r13,r9
ram:000272d0  zxb r9
ram:000272d2  mov 0x10462e2,r10
ram:000272d8  addi 0x13,r10,r11
ram:000272dc  ld.bu 0x0[r11],r16
ram:000272e0  andi 0x1,r16,r17
ram:000272e4  cmp r0,r17
ram:000272e6  setfe r10
ram:000272ea  mov r9,r15
ram:000272ec  movea 0xfe,r0,r18
ram:000272f0  and r18,r15
ram:000272f2  andi 0x1,r10,r14
ram:000272f6  or r14,r15
ram:000272f8  mov r15,r9
ram:000272fa  zxb r9
ram:000272fc  movhi 0x104,r0,r13
ram:00027300  ld.bu 0x5954[r13],r13
ram:00027304  mov r13,r12
ram:00027306  shl 0x1d,r12
ram:00027308  shr 0x1e,r12
ram:0002730a  mov r12,r13
ram:0002730c  st.b r13,0x0[r7]
ram:00027310  st.b r9,0x0[r6]
ram:00027314  mov r6,r11
ram:00027316  mov r11,r10
ram:00027318  jmp [lp]
*/
