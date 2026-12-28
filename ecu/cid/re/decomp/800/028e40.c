// sig_ls_170_b0_3 @ ram:00028e40  (176 bytes)

/* Reads LS 170 b0.3; status 0 = good */

byte * sig_ls_170_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c36 & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bdd >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41f8 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028e40  mov 0x0,r9
ram:00028e42  mov 0x10d4c23,r16
ram:00028e48  addi 0x13,r16,r17
ram:00028e4c  ld.bu 0x0[r17],r14
ram:00028e50  andi 0x2,r14,r15
ram:00028e54  cmp r0,r15
ram:00028e56  be 0x00028e5c
ram:00028e58  mov 0x1,r10
ram:00028e5a  br 0x00028e5e
ram:00028e5c  LAB_ram_00028e5c: mov 0x0,r10
ram:00028e5e  LAB_ram_00028e5e: mov r9,r13
ram:00028e60  movea 0xfd,r0,r18
ram:00028e64  and r18,r13
ram:00028e66  andi 0x1,r10,r12
ram:00028e6a  shl 0x1,r12
ram:00028e6c  or r12,r13
ram:00028e6e  mov r13,r9
ram:00028e70  zxb r9
ram:00028e72  movhi 0x10d,r0,r10
ram:00028e76  ld.bu 0x4c1c[r10],r10
ram:00028e7a  mov r10,r11
ram:00028e7c  shr 0x5,r11
ram:00028e7e  mov r11,r17
ram:00028e80  zxb r17
ram:00028e82  andi 0x1,r17,r16
ram:00028e86  cmp r0,r16
ram:00028e88  setfe r10
ram:00028e8c  mov r9,r15
ram:00028e8e  movea 0xdf,r0,r18
ram:00028e92  and r18,r15
ram:00028e94  andi 0x1,r10,r14
ram:00028e98  shl 0x5,r14
ram:00028e9a  or r14,r15
ram:00028e9c  mov r15,r9
ram:00028e9e  zxb r9
ram:00028ea0  mov 0x10d4bca,r12
ram:00028ea6  addi 0x13,r12,r13
ram:00028eaa  ld.bu 0x0[r13],r10
ram:00028eae  mov r10,r11
ram:00028eb0  shr 0x1,r11
ram:00028eb2  mov r11,r17
ram:00028eb4  zxb r17
ram:00028eb6  andi 0x1,r17,r16
ram:00028eba  cmp r0,r16
ram:00028ebc  setfe r10
ram:00028ec0  mov r9,r15
ram:00028ec2  movea 0xfe,r0,r18
ram:00028ec6  and r18,r15
ram:00028ec8  andi 0x1,r10,r14
ram:00028ecc  or r14,r15
ram:00028ece  mov r15,r9
ram:00028ed0  zxb r9
ram:00028ed2  movhi 0x10d,r0,r13
ram:00028ed6  ld.bu 0x41f8[r13],r13
ram:00028eda  mov r13,r12
ram:00028edc  shl 0x1c,r12
ram:00028ede  shr 0x1f,r12
ram:00028ee0  mov r12,r13
ram:00028ee2  st.b r13,0x0[r7]
ram:00028ee6  st.b r9,0x0[r6]
ram:00028eea  mov r6,r11
ram:00028eec  mov r11,r10
ram:00028eee  jmp [lp]
*/
