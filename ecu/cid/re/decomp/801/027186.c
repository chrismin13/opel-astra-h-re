// sig_170_b0_5 @ ram:00027186  (198 bytes)

/* LS 170 b0.5: suppresses the module fault tests */

byte * sig_170_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555e & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x3d) == 0) && ((DAT_ram_010d5545 & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5505 >> 2;
  *param_2 = (byte)(((uint)DAT_ram_010d4b20 << 0x1a) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027186  mov 0x0,r12
ram:00027188  mov 0x10d554b,r16
ram:0002718e  addi 0x13,r16,r17
ram:00027192  ld.bu 0x0[r17],r14
ram:00027196  andi 0x4,r14,r15
ram:0002719a  cmp r0,r15
ram:0002719c  be 0x000271a2
ram:0002719e  mov 0x1,r10
ram:000271a0  br 0x000271a4
ram:000271a2  LAB_ram_000271a2: mov 0x0,r10
ram:000271a4  LAB_ram_000271a4: mov r12,r13
ram:000271a6  movea 0xfd,r0,r18
ram:000271aa  and r18,r13
ram:000271ac  andi 0x1,r10,r12
ram:000271b0  shl 0x1,r12
ram:000271b2  or r12,r13
ram:000271b4  mov r13,r12
ram:000271b6  zxb r12
ram:000271b8  mov 0x1,r13
ram:000271ba  movhi 0x10d,r0,r10
ram:000271be  ld.bu 0x5544[r10],r10
ram:000271c2  andi 0x3d,r10,r11
ram:000271c6  cmp r0,r11
ram:000271c8  bne 0x000271e2
ram:000271ca  mov 0x10d5544,r16
ram:000271d0  addi 0x1,r16,r17
ram:000271d4  ld.bu 0x0[r17],r14
ram:000271d8  andi 0xe0,r14,r15
ram:000271dc  cmp r0,r15
ram:000271de  bne 0x000271e2
ram:000271e0  mov 0x0,r13
ram:000271e2  LAB_ram_000271e2: cmp r0,r13
ram:000271e4  setfe r10
ram:000271e8  mov r12,r13
ram:000271ea  movea 0xdf,r0,r18
ram:000271ee  and r18,r13
ram:000271f0  andi 0x1,r10,r12
ram:000271f4  shl 0x5,r12
ram:000271f6  or r12,r13
ram:000271f8  mov r13,r12
ram:000271fa  zxb r12
ram:000271fc  mov 0x10d54f2,r10
ram:00027202  addi 0x13,r10,r11
ram:00027206  ld.bu 0x0[r11],r16
ram:0002720a  mov r16,r17
ram:0002720c  shr 0x2,r17
ram:0002720e  mov r17,r15
ram:00027210  zxb r15
ram:00027212  andi 0x1,r15,r14
ram:00027216  cmp r0,r14
ram:00027218  setfe r10
ram:0002721c  mov r12,r13
ram:0002721e  movea 0xfe,r0,r18
ram:00027222  and r18,r13
ram:00027224  andi 0x1,r10,r12
ram:00027228  or r12,r13
ram:0002722a  mov r13,r12
ram:0002722c  zxb r12
ram:0002722e  movhi 0x10d,r0,r11
ram:00027232  ld.bu 0x4b20[r11],r11
ram:00027236  mov r11,r10
ram:00027238  shl 0x1a,r10
ram:0002723a  shr 0x1f,r10
ram:0002723c  mov r10,r11
ram:0002723e  st.b r11,0x0[r7]
ram:00027242  st.b r12,0x0[r6]
ram:00027246  mov r6,r11
ram:00027248  mov r11,r10
ram:0002724a  jmp [lp]
*/
