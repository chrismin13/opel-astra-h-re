// FUN_ram_000282f4 @ ram:000282f4  (176 bytes)

byte * FUN_ram_000282f4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_0104634a & 2;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f1 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_0104592d << 0x1b) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000282f4  mov 0x0,r9
ram:000282f6  mov 0x104633b,r16
ram:000282fc  addi 0xf,r16,r17
ram:00028300  ld.bu 0x0[r17],r14
ram:00028304  andi 0x2,r14,r15
ram:00028308  cmp r0,r15
ram:0002830a  be 0x00028310
ram:0002830c  mov 0x1,r10
ram:0002830e  br 0x00028312
ram:00028310  LAB_ram_00028310: mov 0x0,r10
ram:00028312  LAB_ram_00028312: mov r9,r13
ram:00028314  movea 0xfd,r0,r18
ram:00028318  and r18,r13
ram:0002831a  andi 0x1,r10,r12
ram:0002831e  shl 0x1,r12
ram:00028320  or r12,r13
ram:00028322  mov r13,r9
ram:00028324  zxb r9
ram:00028326  movhi 0x104,r0,r10
ram:0002832a  ld.bu 0x6334[r10],r10
ram:0002832e  mov r10,r11
ram:00028330  shr 0x5,r11
ram:00028332  mov r11,r17
ram:00028334  zxb r17
ram:00028336  andi 0x1,r17,r16
ram:0002833a  cmp r0,r16
ram:0002833c  setfe r10
ram:00028340  mov r9,r15
ram:00028342  movea 0xdf,r0,r18
ram:00028346  and r18,r15
ram:00028348  andi 0x1,r10,r14
ram:0002834c  shl 0x5,r14
ram:0002834e  or r14,r15
ram:00028350  mov r15,r9
ram:00028352  zxb r9
ram:00028354  mov 0x10462e2,r12
ram:0002835a  addi 0xf,r12,r13
ram:0002835e  ld.bu 0x0[r13],r10
ram:00028362  mov r10,r11
ram:00028364  shr 0x1,r11
ram:00028366  mov r11,r17
ram:00028368  zxb r17
ram:0002836a  andi 0x1,r17,r16
ram:0002836e  cmp r0,r16
ram:00028370  setfe r10
ram:00028374  mov r9,r15
ram:00028376  movea 0xfe,r0,r18
ram:0002837a  and r18,r15
ram:0002837c  andi 0x1,r10,r14
ram:00028380  or r14,r15
ram:00028382  mov r15,r9
ram:00028384  zxb r9
ram:00028386  movhi 0x104,r0,r13
ram:0002838a  ld.bu 0x592d[r13],r13
ram:0002838e  mov r13,r12
ram:00028390  shl 0x1b,r12
ram:00028392  shr 0x1f,r12
ram:00028394  mov r12,r13
ram:00028396  st.b r13,0x0[r7]
ram:0002839a  st.b r9,0x0[r6]
ram:0002839e  mov r6,r11
ram:000283a0  mov r11,r10
ram:000283a2  jmp [lp]
*/
