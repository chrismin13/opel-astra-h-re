// FUN_ram_0002731a @ ram:0002731a  (198 bytes)

byte * FUN_ram_0002731a(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634e & 4;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x3d) == 0) && ((DAT_ram_01046335 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f5 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_01045954 << 0x1a) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002731a  mov 0x0,r12
ram:0002731c  mov 0x104633b,r16
ram:00027322  addi 0x13,r16,r17
ram:00027326  ld.bu 0x0[r17],r14
ram:0002732a  andi 0x4,r14,r15
ram:0002732e  cmp r0,r15
ram:00027330  be 0x00027336
ram:00027332  mov 0x1,r10
ram:00027334  br 0x00027338
ram:00027336  LAB_ram_00027336: mov 0x0,r10
ram:00027338  LAB_ram_00027338: mov r12,r13
ram:0002733a  movea 0xfd,r0,r18
ram:0002733e  and r18,r13
ram:00027340  andi 0x1,r10,r12
ram:00027344  shl 0x1,r12
ram:00027346  or r12,r13
ram:00027348  mov r13,r12
ram:0002734a  zxb r12
ram:0002734c  mov 0x1,r13
ram:0002734e  movhi 0x104,r0,r10
ram:00027352  ld.bu 0x6334[r10],r10
ram:00027356  andi 0x3d,r10,r11
ram:0002735a  cmp r0,r11
ram:0002735c  bne 0x00027376
ram:0002735e  mov 0x1046334,r16
ram:00027364  addi 0x1,r16,r17
ram:00027368  ld.bu 0x0[r17],r14
ram:0002736c  andi 0xe0,r14,r15
ram:00027370  cmp r0,r15
ram:00027372  bne 0x00027376
ram:00027374  mov 0x0,r13
ram:00027376  LAB_ram_00027376: cmp r0,r13
ram:00027378  setfe r10
ram:0002737c  mov r12,r13
ram:0002737e  movea 0xdf,r0,r18
ram:00027382  and r18,r13
ram:00027384  andi 0x1,r10,r12
ram:00027388  shl 0x5,r12
ram:0002738a  or r12,r13
ram:0002738c  mov r13,r12
ram:0002738e  zxb r12
ram:00027390  mov 0x10462e2,r10
ram:00027396  addi 0x13,r10,r11
ram:0002739a  ld.bu 0x0[r11],r16
ram:0002739e  mov r16,r17
ram:000273a0  shr 0x2,r17
ram:000273a2  mov r17,r15
ram:000273a4  zxb r15
ram:000273a6  andi 0x1,r15,r14
ram:000273aa  cmp r0,r14
ram:000273ac  setfe r10
ram:000273b0  mov r12,r13
ram:000273b2  movea 0xfe,r0,r18
ram:000273b6  and r18,r13
ram:000273b8  andi 0x1,r10,r12
ram:000273bc  or r12,r13
ram:000273be  mov r13,r12
ram:000273c0  zxb r12
ram:000273c2  movhi 0x104,r0,r11
ram:000273c6  ld.bu 0x5954[r11],r11
ram:000273ca  mov r11,r10
ram:000273cc  shl 0x1a,r10
ram:000273ce  shr 0x1f,r10
ram:000273d0  mov r10,r11
ram:000273d2  st.b r11,0x0[r7]
ram:000273d6  st.b r12,0x0[r6]
ram:000273da  mov r6,r11
ram:000273dc  mov r11,r10
ram:000273de  jmp [lp]
*/
