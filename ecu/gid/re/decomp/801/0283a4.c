// FUN_ram_000283a4 @ ram:000283a4  (224 bytes)

byte * FUN_ram_000283a4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = DAT_ram_01045934 & 1;
  if ((DAT_ram_01045934 & 1) == 0) {
    DAT_ram_01045936 = DAT_ram_01045936 & 0xfe;
  }
  bVar3 = DAT_ram_0104634b & 0x40;
  bVar4 = DAT_ram_01046334 & 0x28;
  bVar1 = DAT_ram_010462f2 >> 6;
  *param_2 = DAT_ram_01045936 & 1;
  *param_1 = (bVar2 == 0) << 3 | (bVar3 != 0) << 1 | (bVar4 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000283a4  mov 0x0,r9
ram:000283a6  movhi 0x104,r0,r17
ram:000283aa  ld.bu 0x5934[r17],r17
ram:000283ae  andi 0x1,r17,r17
ram:000283b2  mov r17,r10
ram:000283b4  mov r10,r16
ram:000283b6  cmp r0,r16
ram:000283b8  bne 0x000283c2
ram:000283ba  movhi 0x104,r0,r1
ram:000283be  clr1 0x0,0x5936[r1]
ram:000283c2  LAB_ram_000283c2: mov r10,r15
ram:000283c4  cmp r0,r15
ram:000283c6  be 0x000283cc
ram:000283c8  mov 0x0,r10
ram:000283ca  br 0x000283ce
ram:000283cc  LAB_ram_000283cc: mov 0x1,r10
ram:000283ce  LAB_ram_000283ce: mov r9,r14
ram:000283d0  movea 0xf7,r0,r18
ram:000283d4  and r18,r14
ram:000283d6  andi 0x1,r10,r13
ram:000283da  shl 0x3,r13
ram:000283dc  or r13,r14
ram:000283de  mov r14,r9
ram:000283e0  zxb r9
ram:000283e2  mov 0x104633b,r11
ram:000283e8  addi 0x10,r11,r12
ram:000283ec  ld.bu 0x0[r12],r17
ram:000283f0  andi 0x40,r17,r10
ram:000283f4  cmp r0,r10
ram:000283f6  be 0x000283fc
ram:000283f8  mov 0x1,r10
ram:000283fa  br 0x000283fe
ram:000283fc  LAB_ram_000283fc: mov 0x0,r10
ram:000283fe  LAB_ram_000283fe: mov r9,r16
ram:00028400  movea 0xfd,r0,r18
ram:00028404  and r18,r16
ram:00028406  andi 0x1,r10,r15
ram:0002840a  shl 0x1,r15
ram:0002840c  or r15,r16
ram:0002840e  mov r16,r9
ram:00028410  zxb r9
ram:00028412  movhi 0x104,r0,r13
ram:00028416  ld.bu 0x6334[r13],r13
ram:0002841a  andi 0x28,r13,r14
ram:0002841e  cmp r0,r14
ram:00028420  setfe r10
ram:00028424  mov r9,r12
ram:00028426  movea 0xdf,r0,r18
ram:0002842a  and r18,r12
ram:0002842c  andi 0x1,r10,r11
ram:00028430  shl 0x5,r11
ram:00028432  or r11,r12
ram:00028434  mov r12,r9
ram:00028436  zxb r9
ram:00028438  mov 0x10462e2,r17
ram:0002843e  addi 0x10,r17,r10
ram:00028442  ld.bu 0x0[r10],r15
ram:00028446  mov r15,r16
ram:00028448  shr 0x6,r16
ram:0002844a  mov r16,r14
ram:0002844c  zxb r14
ram:0002844e  andi 0x1,r14,r13
ram:00028452  cmp r0,r13
ram:00028454  setfe r10
ram:00028458  mov r9,r12
ram:0002845a  movea 0xfe,r0,r18
ram:0002845e  and r18,r12
ram:00028460  andi 0x1,r10,r11
ram:00028464  or r11,r12
ram:00028466  mov r12,r9
ram:00028468  zxb r9
ram:0002846a  movhi 0x104,r0,r10
ram:0002846e  ld.bu 0x5936[r10],r10
ram:00028472  andi 0x1,r10,r10
ram:00028476  st.b r10,0x0[r7]
ram:0002847a  st.b r9,0x0[r6]
ram:0002847e  mov r6,r11
ram:00028480  mov r11,r10
ram:00028482  jmp [lp]
*/
