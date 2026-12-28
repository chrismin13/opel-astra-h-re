// sig_ls_110_b0_3 @ ram:00027a4a  (326 bytes)

/* Reads LS 110 b0.3; status 0 = good (status bit 4 set and value 0 unless LS 108 b0.0 (engine data
   present) set) */

byte * sig_ls_110_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = raw_ls_110_b0_1_2_get(auStack_12);
  bVar3 = DAT_ram_010d4224 & 1;
  if ((iVar5 == 1) || ((DAT_ram_010d4224 & 1) == 0)) {
    DAT_ram_010d421c = DAT_ram_010d421c & 0xf7;
  }
  bVar4 = DAT_ram_010d4c38 & 0x40;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdf >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d421c << 0x1c) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027a4a  addi -0x14,sp,sp
ram:00027a4e  st.w lp,0x10[sp]
ram:00027a52  st.w r27,0xc[sp]
ram:00027a56  st.w r28,0x8[sp]
ram:00027a5a  st.w r29,0x4[sp]
ram:00027a5e  mov r6,r28
ram:00027a60  mov r7,r27
ram:00027a62  mov 0x0,r29
ram:00027a64  movea 0x2,sp,r6
ram:00027a68  jarl 0x0001adb8,lp
ram:00027a6c  mov r10,r11
ram:00027a6e  movhi 0x10d,r0,r17
ram:00027a72  ld.bu 0x4224[r17],r17
ram:00027a76  andi 0x1,r17,r17
ram:00027a7a  mov r17,r12
ram:00027a7c  mov r11,r16
ram:00027a7e  cmp 0x1,r16
ram:00027a80  be 0x00027a88
ram:00027a82  mov r12,r15
ram:00027a84  cmp r0,r15
ram:00027a86  bne 0x00027a90
ram:00027a88  LAB_ram_00027a88: movhi 0x10d,r0,r1
ram:00027a8c  clr1 0x3,0x421c[r1]
ram:00027a90  LAB_ram_00027a90: mov r12,r14
ram:00027a92  cmp r0,r14
ram:00027a94  be 0x00027a9a
ram:00027a96  mov 0x0,r12
ram:00027a98  br 0x00027a9c
ram:00027a9a  LAB_ram_00027a9a: mov 0x1,r12
ram:00027a9c  LAB_ram_00027a9c: mov r29,r13
ram:00027a9e  movea 0xef,r0,r18
ram:00027aa2  and r18,r13
ram:00027aa4  andi 0x1,r12,r12
ram:00027aa8  shl 0x4,r12
ram:00027aaa  or r12,r13
ram:00027aac  mov r13,r29
ram:00027aae  zxb r29
ram:00027ab0  cmp r0,r11
ram:00027ab2  be 0x00027ab8
ram:00027ab4  mov 0x1,r11
ram:00027ab6  br 0x00027aba
ram:00027ab8  LAB_ram_00027ab8: mov 0x0,r11
ram:00027aba  LAB_ram_00027aba: mov r29,r10
ram:00027abc  movea 0xfb,r0,r18
ram:00027ac0  and r18,r10
ram:00027ac2  andi 0x1,r11,r17
ram:00027ac6  shl 0x2,r17
ram:00027ac8  or r17,r10
ram:00027aca  mov r10,r29
ram:00027acc  zxb r29
ram:00027ace  mov 0x10d4c23,r15
ram:00027ad4  addi 0x15,r15,r16
ram:00027ad8  ld.bu 0x0[r16],r13
ram:00027adc  andi 0x40,r13,r14
ram:00027ae0  cmp r0,r14
ram:00027ae2  be 0x00027ae8
ram:00027ae4  mov 0x1,r11
ram:00027ae6  br 0x00027aea
ram:00027ae8  LAB_ram_00027ae8: mov 0x0,r11
ram:00027aea  LAB_ram_00027aea: mov r29,r12
ram:00027aec  movea 0xfd,r0,r18
ram:00027af0  and r18,r12
ram:00027af2  andi 0x1,r11,r11
ram:00027af6  shl 0x1,r11
ram:00027af8  or r11,r12
ram:00027afa  mov r12,r29
ram:00027afc  zxb r29
ram:00027afe  movhi 0x10d,r0,r17
ram:00027b02  ld.bu 0x4c1c[r17],r17
ram:00027b06  mov r17,r10
ram:00027b08  shr 0x5,r10
ram:00027b0a  mov r10,r16
ram:00027b0c  zxb r16
ram:00027b0e  andi 0x1,r16,r15
ram:00027b12  cmp r0,r15
ram:00027b14  setfe r11
ram:00027b18  mov r29,r14
ram:00027b1a  movea 0xdf,r0,r18
ram:00027b1e  and r18,r14
ram:00027b20  andi 0x1,r11,r13
ram:00027b24  shl 0x5,r13
ram:00027b26  or r13,r14
ram:00027b28  mov r14,r29
ram:00027b2a  zxb r29
ram:00027b2c  mov 0x10d4bca,r11
ram:00027b32  addi 0x15,r11,r12
ram:00027b36  ld.bu 0x0[r12],r17
ram:00027b3a  mov r17,r10
ram:00027b3c  shr 0x6,r10
ram:00027b3e  mov r10,r16
ram:00027b40  zxb r16
ram:00027b42  andi 0x1,r16,r15
ram:00027b46  cmp r0,r15
ram:00027b48  setfe r11
ram:00027b4c  mov r29,r14
ram:00027b4e  movea 0xfe,r0,r18
ram:00027b52  and r18,r14
ram:00027b54  andi 0x1,r11,r13
ram:00027b58  or r13,r14
ram:00027b5a  mov r14,r29
ram:00027b5c  zxb r29
ram:00027b5e  movhi 0x10d,r0,r12
ram:00027b62  ld.bu 0x421c[r12],r12
ram:00027b66  mov r12,r11
ram:00027b68  shl 0x1c,r11
ram:00027b6a  shr 0x1f,r11
ram:00027b6c  mov r11,r12
ram:00027b6e  st.b r12,0x0[r27]
ram:00027b72  st.b r29,0x0[r28]
ram:00027b76  mov r28,r11
ram:00027b78  mov r11,r10
ram:00027b7a  ld.w 0x10[sp],lp
ram:00027b7e  ld.w 0x4[sp],r29
ram:00027b82  ld.w 0x8[sp],r28
ram:00027b86  ld.w 0xc[sp],r27
ram:00027b8a  addi 0x14,sp,sp
ram:00027b8e  jmp [lp]
*/
