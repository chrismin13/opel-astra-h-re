// FUN_ram_00029372 @ ram:00029372  (240 bytes)

byte * FUN_ram_00029372(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_01045040;
  if (-1 < (int)(uVar4 << 0x19)) {
    DAT_ram_0104503d = DAT_ram_0104503d & 0xbf;
  }
  bVar3 = DAT_ram_01045a23 & 2;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459ca >> 1;
  *param_2 = (byte)(((uint)DAT_ram_0104503d << 0x19) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x19)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029372  mov 0x0,r9
ram:00029374  movhi 0x104,r0,r17
ram:00029378  ld.bu 0x5040[r17],r17
ram:0002937c  mov r17,r16
ram:0002937e  shl 0x19,r16
ram:00029380  shr 0x1f,r16
ram:00029382  mov r16,r17
ram:00029384  mov r17,r10
ram:00029386  mov r10,r15
ram:00029388  cmp r0,r15
ram:0002938a  bne 0x00029394
ram:0002938c  movhi 0x104,r0,r1
ram:00029390  clr1 0x6,0x503d[r1]
ram:00029394  LAB_ram_00029394: mov r10,r14
ram:00029396  cmp r0,r14
ram:00029398  be 0x0002939e
ram:0002939a  mov 0x0,r10
ram:0002939c  br 0x000293a0
ram:0002939e  LAB_ram_0002939e: mov 0x1,r10
ram:000293a0  LAB_ram_000293a0: mov r9,r13
ram:000293a2  movea 0xef,r0,r18
ram:000293a6  and r18,r13
ram:000293a8  andi 0x1,r10,r12
ram:000293ac  shl 0x4,r12
ram:000293ae  or r12,r13
ram:000293b0  mov r13,r9
ram:000293b2  zxb r9
ram:000293b4  mov 0x1045a0f,r10
ram:000293ba  addi 0x14,r10,r11
ram:000293be  ld.bu 0x0[r11],r16
ram:000293c2  andi 0x2,r16,r17
ram:000293c6  cmp r0,r17
ram:000293c8  be 0x000293ce
ram:000293ca  mov 0x1,r10
ram:000293cc  br 0x000293d0
ram:000293ce  LAB_ram_000293ce: mov 0x0,r10
ram:000293d0  LAB_ram_000293d0: mov r9,r15
ram:000293d2  movea 0xfd,r0,r18
ram:000293d6  and r18,r15
ram:000293d8  andi 0x1,r10,r14
ram:000293dc  shl 0x1,r14
ram:000293de  or r14,r15
ram:000293e0  mov r15,r9
ram:000293e2  zxb r9
ram:000293e4  movhi 0x104,r0,r12
ram:000293e8  ld.bu 0x5a08[r12],r12
ram:000293ec  mov r12,r13
ram:000293ee  shr 0x5,r13
ram:000293f0  mov r13,r11
ram:000293f2  zxb r11
ram:000293f4  andi 0x1,r11,r10
ram:000293f8  cmp r0,r10
ram:000293fa  setfe r10
ram:000293fe  mov r9,r17
ram:00029400  movea 0xdf,r0,r18
ram:00029404  and r18,r17
ram:00029406  andi 0x1,r10,r16
ram:0002940a  shl 0x5,r16
ram:0002940c  or r16,r17
ram:0002940e  mov r17,r9
ram:00029410  zxb r9
ram:00029412  mov 0x10459b6,r14
ram:00029418  addi 0x14,r14,r15
ram:0002941c  ld.bu 0x0[r15],r12
ram:00029420  mov r12,r13
ram:00029422  shr 0x1,r13
ram:00029424  mov r13,r11
ram:00029426  zxb r11
ram:00029428  andi 0x1,r11,r10
ram:0002942c  cmp r0,r10
ram:0002942e  setfe r10
ram:00029432  mov r9,r17
ram:00029434  movea 0xfe,r0,r18
ram:00029438  and r18,r17
ram:0002943a  andi 0x1,r10,r16
ram:0002943e  or r16,r17
ram:00029440  mov r17,r9
ram:00029442  zxb r9
ram:00029444  movhi 0x104,r0,r15
ram:00029448  ld.bu 0x503d[r15],r15
ram:0002944c  mov r15,r14
ram:0002944e  shl 0x19,r14
ram:00029450  shr 0x1f,r14
ram:00029452  mov r14,r15
ram:00029454  st.b r15,0x0[r7]
ram:00029458  st.b r9,0x0[r6]
ram:0002945c  mov r6,r11
ram:0002945e  mov r11,r10
ram:00029460  jmp [lp]
*/
