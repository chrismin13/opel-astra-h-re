// FUN_ram_000272e2 @ ram:000272e2  (198 bytes)

byte * FUN_ram_000272e2(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a22 & 4;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x3d) == 0) && ((DAT_ram_01045a09 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c9 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_0104502c << 0x1a) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000272e2  mov 0x0,r12
ram:000272e4  mov 0x1045a0f,r16
ram:000272ea  addi 0x13,r16,r17
ram:000272ee  ld.bu 0x0[r17],r14
ram:000272f2  andi 0x4,r14,r15
ram:000272f6  cmp r0,r15
ram:000272f8  be 0x000272fe
ram:000272fa  mov 0x1,r10
ram:000272fc  br 0x00027300
ram:000272fe  LAB_ram_000272fe: mov 0x0,r10
ram:00027300  LAB_ram_00027300: mov r12,r13
ram:00027302  movea 0xfd,r0,r18
ram:00027306  and r18,r13
ram:00027308  andi 0x1,r10,r12
ram:0002730c  shl 0x1,r12
ram:0002730e  or r12,r13
ram:00027310  mov r13,r12
ram:00027312  zxb r12
ram:00027314  mov 0x1,r13
ram:00027316  movhi 0x104,r0,r10
ram:0002731a  ld.bu 0x5a08[r10],r10
ram:0002731e  andi 0x3d,r10,r11
ram:00027322  cmp r0,r11
ram:00027324  bne 0x0002733e
ram:00027326  mov 0x1045a08,r16
ram:0002732c  addi 0x1,r16,r17
ram:00027330  ld.bu 0x0[r17],r14
ram:00027334  andi 0xe0,r14,r15
ram:00027338  cmp r0,r15
ram:0002733a  bne 0x0002733e
ram:0002733c  mov 0x0,r13
ram:0002733e  LAB_ram_0002733e: cmp r0,r13
ram:00027340  setfe r10
ram:00027344  mov r12,r13
ram:00027346  movea 0xdf,r0,r18
ram:0002734a  and r18,r13
ram:0002734c  andi 0x1,r10,r12
ram:00027350  shl 0x5,r12
ram:00027352  or r12,r13
ram:00027354  mov r13,r12
ram:00027356  zxb r12
ram:00027358  mov 0x10459b6,r10
ram:0002735e  addi 0x13,r10,r11
ram:00027362  ld.bu 0x0[r11],r16
ram:00027366  mov r16,r17
ram:00027368  shr 0x2,r17
ram:0002736a  mov r17,r15
ram:0002736c  zxb r15
ram:0002736e  andi 0x1,r15,r14
ram:00027372  cmp r0,r14
ram:00027374  setfe r10
ram:00027378  mov r12,r13
ram:0002737a  movea 0xfe,r0,r18
ram:0002737e  and r18,r13
ram:00027380  andi 0x1,r10,r12
ram:00027384  or r12,r13
ram:00027386  mov r13,r12
ram:00027388  zxb r12
ram:0002738a  movhi 0x104,r0,r11
ram:0002738e  ld.bu 0x502c[r11],r11
ram:00027392  mov r11,r10
ram:00027394  shl 0x1a,r10
ram:00027396  shr 0x1f,r10
ram:00027398  mov r10,r11
ram:0002739a  st.b r11,0x0[r7]
ram:0002739e  st.b r12,0x0[r6]
ram:000273a2  mov r6,r11
ram:000273a4  mov r11,r10
ram:000273a6  jmp [lp]
*/
