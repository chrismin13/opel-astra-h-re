// FUN_ram_000293aa @ ram:000293aa  (240 bytes)

byte * FUN_ram_000293aa(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045968;
  if (-1 < (int)(uVar4 << 0x19)) {
    DAT_ram_01045965 = DAT_ram_01045965 & 0xbf;
  }
  bVar3 = DAT_ram_0104634f & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f6 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01045965 << 0x19) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x19)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000293aa  mov 0x0,r9
ram:000293ac  movhi 0x104,r0,r17
ram:000293b0  ld.bu 0x5968[r17],r17
ram:000293b4  mov r17,r16
ram:000293b6  shl 0x19,r16
ram:000293b8  shr 0x1f,r16
ram:000293ba  mov r16,r17
ram:000293bc  mov r17,r10
ram:000293be  mov r10,r15
ram:000293c0  cmp r0,r15
ram:000293c2  bne 0x000293cc
ram:000293c4  movhi 0x104,r0,r1
ram:000293c8  clr1 0x6,0x5965[r1]
ram:000293cc  LAB_ram_000293cc: mov r10,r14
ram:000293ce  cmp r0,r14
ram:000293d0  be 0x000293d6
ram:000293d2  mov 0x0,r10
ram:000293d4  br 0x000293d8
ram:000293d6  LAB_ram_000293d6: mov 0x1,r10
ram:000293d8  LAB_ram_000293d8: mov r9,r13
ram:000293da  movea 0xef,r0,r18
ram:000293de  and r18,r13
ram:000293e0  andi 0x1,r10,r12
ram:000293e4  shl 0x4,r12
ram:000293e6  or r12,r13
ram:000293e8  mov r13,r9
ram:000293ea  zxb r9
ram:000293ec  mov 0x104633b,r10
ram:000293f2  addi 0x14,r10,r11
ram:000293f6  ld.bu 0x0[r11],r16
ram:000293fa  andi 0x2,r16,r17
ram:000293fe  cmp r0,r17
ram:00029400  be 0x00029406
ram:00029402  mov 0x1,r10
ram:00029404  br 0x00029408
ram:00029406  LAB_ram_00029406: mov 0x0,r10
ram:00029408  LAB_ram_00029408: mov r9,r15
ram:0002940a  movea 0xfd,r0,r18
ram:0002940e  and r18,r15
ram:00029410  andi 0x1,r10,r14
ram:00029414  shl 0x1,r14
ram:00029416  or r14,r15
ram:00029418  mov r15,r9
ram:0002941a  zxb r9
ram:0002941c  movhi 0x104,r0,r12
ram:00029420  ld.bu 0x6334[r12],r12
ram:00029424  mov r12,r13
ram:00029426  shr 0x5,r13
ram:00029428  mov r13,r11
ram:0002942a  zxb r11
ram:0002942c  andi 0x1,r11,r10
ram:00029430  cmp r0,r10
ram:00029432  setfe r10
ram:00029436  mov r9,r17
ram:00029438  movea 0xdf,r0,r18
ram:0002943c  and r18,r17
ram:0002943e  andi 0x1,r10,r16
ram:00029442  shl 0x5,r16
ram:00029444  or r16,r17
ram:00029446  mov r17,r9
ram:00029448  zxb r9
ram:0002944a  mov 0x10462e2,r14
ram:00029450  addi 0x14,r14,r15
ram:00029454  ld.bu 0x0[r15],r12
ram:00029458  mov r12,r13
ram:0002945a  shr 0x1,r13
ram:0002945c  mov r13,r11
ram:0002945e  zxb r11
ram:00029460  andi 0x1,r11,r10
ram:00029464  cmp r0,r10
ram:00029466  setfe r10
ram:0002946a  mov r9,r17
ram:0002946c  movea 0xfe,r0,r18
ram:00029470  and r18,r17
ram:00029472  andi 0x1,r10,r16
ram:00029476  or r16,r17
ram:00029478  mov r17,r9
ram:0002947a  zxb r9
ram:0002947c  movhi 0x104,r0,r15
ram:00029480  ld.bu 0x5965[r15],r15
ram:00029484  mov r15,r14
ram:00029486  shl 0x19,r14
ram:00029488  shr 0x1f,r14
ram:0002948a  mov r14,r15
ram:0002948c  st.b r15,0x0[r7]
ram:00029490  st.b r9,0x0[r6]
ram:00029494  mov r6,r11
ram:00029496  mov r11,r10
ram:00029498  jmp [lp]
*/
