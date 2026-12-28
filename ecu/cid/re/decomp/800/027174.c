// sig_170_b0_5 @ ram:00027174  (198 bytes)

/* LS 170 b0.5: suppresses the module fault tests */

byte * sig_170_b0_5(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c36 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x3d) == 0) && ((DAT_ram_010d4c1d & 0xe0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bdd >> 2;
  *param_2 = (byte)(((uint)DAT_ram_010d41f8 << 0x1a) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027174  mov 0x0,r12
ram:00027176  mov 0x10d4c23,r16
ram:0002717c  addi 0x13,r16,r17
ram:00027180  ld.bu 0x0[r17],r14
ram:00027184  andi 0x4,r14,r15
ram:00027188  cmp r0,r15
ram:0002718a  be 0x00027190
ram:0002718c  mov 0x1,r10
ram:0002718e  br 0x00027192
ram:00027190  LAB_ram_00027190: mov 0x0,r10
ram:00027192  LAB_ram_00027192: mov r12,r13
ram:00027194  movea 0xfd,r0,r18
ram:00027198  and r18,r13
ram:0002719a  andi 0x1,r10,r12
ram:0002719e  shl 0x1,r12
ram:000271a0  or r12,r13
ram:000271a2  mov r13,r12
ram:000271a4  zxb r12
ram:000271a6  mov 0x1,r13
ram:000271a8  movhi 0x10d,r0,r10
ram:000271ac  ld.bu 0x4c1c[r10],r10
ram:000271b0  andi 0x3d,r10,r11
ram:000271b4  cmp r0,r11
ram:000271b6  bne 0x000271d0
ram:000271b8  mov 0x10d4c1c,r16
ram:000271be  addi 0x1,r16,r17
ram:000271c2  ld.bu 0x0[r17],r14
ram:000271c6  andi 0xe0,r14,r15
ram:000271ca  cmp r0,r15
ram:000271cc  bne 0x000271d0
ram:000271ce  mov 0x0,r13
ram:000271d0  LAB_ram_000271d0: cmp r0,r13
ram:000271d2  setfe r10
ram:000271d6  mov r12,r13
ram:000271d8  movea 0xdf,r0,r18
ram:000271dc  and r18,r13
ram:000271de  andi 0x1,r10,r12
ram:000271e2  shl 0x5,r12
ram:000271e4  or r12,r13
ram:000271e6  mov r13,r12
ram:000271e8  zxb r12
ram:000271ea  mov 0x10d4bca,r10
ram:000271f0  addi 0x13,r10,r11
ram:000271f4  ld.bu 0x0[r11],r16
ram:000271f8  mov r16,r17
ram:000271fa  shr 0x2,r17
ram:000271fc  mov r17,r15
ram:000271fe  zxb r15
ram:00027200  andi 0x1,r15,r14
ram:00027204  cmp r0,r14
ram:00027206  setfe r10
ram:0002720a  mov r12,r13
ram:0002720c  movea 0xfe,r0,r18
ram:00027210  and r18,r13
ram:00027212  andi 0x1,r10,r12
ram:00027216  or r12,r13
ram:00027218  mov r13,r12
ram:0002721a  zxb r12
ram:0002721c  movhi 0x10d,r0,r11
ram:00027220  ld.bu 0x41f8[r11],r11
ram:00027224  mov r11,r10
ram:00027226  shl 0x1a,r10
ram:00027228  shr 0x1f,r10
ram:0002722a  mov r10,r11
ram:0002722c  st.b r11,0x0[r7]
ram:00027230  st.b r12,0x0[r6]
ram:00027234  mov r6,r11
ram:00027236  mov r11,r10
ram:00027238  jmp [lp]
*/
