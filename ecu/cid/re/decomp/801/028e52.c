// sig_ls_170_b0_3 @ ram:00028e52  (176 bytes)

/* Reads LS 170 b0.3; status 0 = good */

byte * sig_ls_170_b0_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555e & 2;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d5505 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4b20 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028e52  mov 0x0,r9
ram:00028e54  mov 0x10d554b,r16
ram:00028e5a  addi 0x13,r16,r17
ram:00028e5e  ld.bu 0x0[r17],r14
ram:00028e62  andi 0x2,r14,r15
ram:00028e66  cmp r0,r15
ram:00028e68  be 0x00028e6e
ram:00028e6a  mov 0x1,r10
ram:00028e6c  br 0x00028e70
ram:00028e6e  LAB_ram_00028e6e: mov 0x0,r10
ram:00028e70  LAB_ram_00028e70: mov r9,r13
ram:00028e72  movea 0xfd,r0,r18
ram:00028e76  and r18,r13
ram:00028e78  andi 0x1,r10,r12
ram:00028e7c  shl 0x1,r12
ram:00028e7e  or r12,r13
ram:00028e80  mov r13,r9
ram:00028e82  zxb r9
ram:00028e84  movhi 0x10d,r0,r10
ram:00028e88  ld.bu 0x5544[r10],r10
ram:00028e8c  mov r10,r11
ram:00028e8e  shr 0x5,r11
ram:00028e90  mov r11,r17
ram:00028e92  zxb r17
ram:00028e94  andi 0x1,r17,r16
ram:00028e98  cmp r0,r16
ram:00028e9a  setfe r10
ram:00028e9e  mov r9,r15
ram:00028ea0  movea 0xdf,r0,r18
ram:00028ea4  and r18,r15
ram:00028ea6  andi 0x1,r10,r14
ram:00028eaa  shl 0x5,r14
ram:00028eac  or r14,r15
ram:00028eae  mov r15,r9
ram:00028eb0  zxb r9
ram:00028eb2  mov 0x10d54f2,r12
ram:00028eb8  addi 0x13,r12,r13
ram:00028ebc  ld.bu 0x0[r13],r10
ram:00028ec0  mov r10,r11
ram:00028ec2  shr 0x1,r11
ram:00028ec4  mov r11,r17
ram:00028ec6  zxb r17
ram:00028ec8  andi 0x1,r17,r16
ram:00028ecc  cmp r0,r16
ram:00028ece  setfe r10
ram:00028ed2  mov r9,r15
ram:00028ed4  movea 0xfe,r0,r18
ram:00028ed8  and r18,r15
ram:00028eda  andi 0x1,r10,r14
ram:00028ede  or r14,r15
ram:00028ee0  mov r15,r9
ram:00028ee2  zxb r9
ram:00028ee4  movhi 0x10d,r0,r13
ram:00028ee8  ld.bu 0x4b20[r13],r13
ram:00028eec  mov r13,r12
ram:00028eee  shl 0x1c,r12
ram:00028ef0  shr 0x1f,r12
ram:00028ef2  mov r12,r13
ram:00028ef4  st.b r13,0x0[r7]
ram:00028ef8  st.b r9,0x0[r6]
ram:00028efc  mov r6,r11
ram:00028efe  mov r11,r10
ram:00028f00  jmp [lp]
*/
