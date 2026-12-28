// FUN_ram_0002836c @ ram:0002836c  (224 bytes)

byte * FUN_ram_0002836c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = DAT_ram_0104500c & 1;
  if ((DAT_ram_0104500c & 1) == 0) {
    DAT_ram_0104500e = DAT_ram_0104500e & 0xfe;
  }
  bVar3 = DAT_ram_01045a1f & 0x40;
  bVar4 = DAT_ram_01045a08 & 0x28;
  bVar1 = DAT_ram_010459c6 >> 6;
  *param_2 = DAT_ram_0104500e & 1;
  *param_1 = (bVar2 == 0) << 3 | (bVar3 != 0) << 1 | (bVar4 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002836c  mov 0x0,r9
ram:0002836e  movhi 0x104,r0,r17
ram:00028372  ld.bu 0x500c[r17],r17
ram:00028376  andi 0x1,r17,r17
ram:0002837a  mov r17,r10
ram:0002837c  mov r10,r16
ram:0002837e  cmp r0,r16
ram:00028380  bne 0x0002838a
ram:00028382  movhi 0x104,r0,r1
ram:00028386  clr1 0x0,0x500e[r1]
ram:0002838a  LAB_ram_0002838a: mov r10,r15
ram:0002838c  cmp r0,r15
ram:0002838e  be 0x00028394
ram:00028390  mov 0x0,r10
ram:00028392  br 0x00028396
ram:00028394  LAB_ram_00028394: mov 0x1,r10
ram:00028396  LAB_ram_00028396: mov r9,r14
ram:00028398  movea 0xf7,r0,r18
ram:0002839c  and r18,r14
ram:0002839e  andi 0x1,r10,r13
ram:000283a2  shl 0x3,r13
ram:000283a4  or r13,r14
ram:000283a6  mov r14,r9
ram:000283a8  zxb r9
ram:000283aa  mov 0x1045a0f,r11
ram:000283b0  addi 0x10,r11,r12
ram:000283b4  ld.bu 0x0[r12],r17
ram:000283b8  andi 0x40,r17,r10
ram:000283bc  cmp r0,r10
ram:000283be  be 0x000283c4
ram:000283c0  mov 0x1,r10
ram:000283c2  br 0x000283c6
ram:000283c4  LAB_ram_000283c4: mov 0x0,r10
ram:000283c6  LAB_ram_000283c6: mov r9,r16
ram:000283c8  movea 0xfd,r0,r18
ram:000283cc  and r18,r16
ram:000283ce  andi 0x1,r10,r15
ram:000283d2  shl 0x1,r15
ram:000283d4  or r15,r16
ram:000283d6  mov r16,r9
ram:000283d8  zxb r9
ram:000283da  movhi 0x104,r0,r13
ram:000283de  ld.bu 0x5a08[r13],r13
ram:000283e2  andi 0x28,r13,r14
ram:000283e6  cmp r0,r14
ram:000283e8  setfe r10
ram:000283ec  mov r9,r12
ram:000283ee  movea 0xdf,r0,r18
ram:000283f2  and r18,r12
ram:000283f4  andi 0x1,r10,r11
ram:000283f8  shl 0x5,r11
ram:000283fa  or r11,r12
ram:000283fc  mov r12,r9
ram:000283fe  zxb r9
ram:00028400  mov 0x10459b6,r17
ram:00028406  addi 0x10,r17,r10
ram:0002840a  ld.bu 0x0[r10],r15
ram:0002840e  mov r15,r16
ram:00028410  shr 0x6,r16
ram:00028412  mov r16,r14
ram:00028414  zxb r14
ram:00028416  andi 0x1,r14,r13
ram:0002841a  cmp r0,r13
ram:0002841c  setfe r10
ram:00028420  mov r9,r12
ram:00028422  movea 0xfe,r0,r18
ram:00028426  and r18,r12
ram:00028428  andi 0x1,r10,r11
ram:0002842c  or r11,r12
ram:0002842e  mov r12,r9
ram:00028430  zxb r9
ram:00028432  movhi 0x104,r0,r10
ram:00028436  ld.bu 0x500e[r10],r10
ram:0002843a  andi 0x1,r10,r10
ram:0002843e  st.b r10,0x0[r7]
ram:00028442  st.b r9,0x0[r6]
ram:00028446  mov r6,r11
ram:00028448  mov r11,r10
ram:0002844a  jmp [lp]
*/
