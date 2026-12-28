// sig_ls_530_b7_5 @ ram:00029cec  (240 bytes)

/* Reads LS 530 b7.5; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b7_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41bb = DAT_ram_010d41bb & 0xdf;
  }
  bVar3 = DAT_ram_010d4c2e & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d4bd5 >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d41bb << 0x1a) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029cec  mov 0x0,r9
ram:00029cee  movhi 0x10d,r0,r17
ram:00029cf2  ld.bu 0x420c[r17],r17
ram:00029cf6  mov r17,r16
ram:00029cf8  shl 0x18,r16
ram:00029cfa  shr 0x1f,r16
ram:00029cfc  mov r16,r17
ram:00029cfe  mov r17,r10
ram:00029d00  mov r10,r15
ram:00029d02  cmp r0,r15
ram:00029d04  bne 0x00029d0e
ram:00029d06  movhi 0x10d,r0,r1
ram:00029d0a  clr1 0x5,0x41bb[r1]
ram:00029d0e  LAB_ram_00029d0e: mov r10,r14
ram:00029d10  cmp r0,r14
ram:00029d12  be 0x00029d18
ram:00029d14  mov 0x0,r10
ram:00029d16  br 0x00029d1a
ram:00029d18  LAB_ram_00029d18: mov 0x1,r10
ram:00029d1a  LAB_ram_00029d1a: mov r9,r13
ram:00029d1c  movea 0xef,r0,r18
ram:00029d20  and r18,r13
ram:00029d22  andi 0x1,r10,r12
ram:00029d26  shl 0x4,r12
ram:00029d28  or r12,r13
ram:00029d2a  mov r13,r9
ram:00029d2c  zxb r9
ram:00029d2e  mov 0x10d4c23,r10
ram:00029d34  addi 0xb,r10,r11
ram:00029d38  ld.bu 0x0[r11],r16
ram:00029d3c  andi 0x8,r16,r17
ram:00029d40  cmp r0,r17
ram:00029d42  be 0x00029d48
ram:00029d44  mov 0x1,r10
ram:00029d46  br 0x00029d4a
ram:00029d48  LAB_ram_00029d48: mov 0x0,r10
ram:00029d4a  LAB_ram_00029d4a: mov r9,r15
ram:00029d4c  movea 0xfd,r0,r18
ram:00029d50  and r18,r15
ram:00029d52  andi 0x1,r10,r14
ram:00029d56  shl 0x1,r14
ram:00029d58  or r14,r15
ram:00029d5a  mov r15,r9
ram:00029d5c  zxb r9
ram:00029d5e  movhi 0x10d,r0,r12
ram:00029d62  ld.bu 0x4c1c[r12],r12
ram:00029d66  mov r12,r13
ram:00029d68  shr 0x5,r13
ram:00029d6a  mov r13,r11
ram:00029d6c  zxb r11
ram:00029d6e  andi 0x1,r11,r10
ram:00029d72  cmp r0,r10
ram:00029d74  setfe r10
ram:00029d78  mov r9,r17
ram:00029d7a  movea 0xdf,r0,r18
ram:00029d7e  and r18,r17
ram:00029d80  andi 0x1,r10,r16
ram:00029d84  shl 0x5,r16
ram:00029d86  or r16,r17
ram:00029d88  mov r17,r9
ram:00029d8a  zxb r9
ram:00029d8c  mov 0x10d4bca,r14
ram:00029d92  addi 0xb,r14,r15
ram:00029d96  ld.bu 0x0[r15],r12
ram:00029d9a  mov r12,r13
ram:00029d9c  shr 0x3,r13
ram:00029d9e  mov r13,r11
ram:00029da0  zxb r11
ram:00029da2  andi 0x1,r11,r10
ram:00029da6  cmp r0,r10
ram:00029da8  setfe r10
ram:00029dac  mov r9,r17
ram:00029dae  movea 0xfe,r0,r18
ram:00029db2  and r18,r17
ram:00029db4  andi 0x1,r10,r16
ram:00029db8  or r16,r17
ram:00029dba  mov r17,r9
ram:00029dbc  zxb r9
ram:00029dbe  movhi 0x10d,r0,r15
ram:00029dc2  ld.bu 0x41bb[r15],r15
ram:00029dc6  mov r15,r14
ram:00029dc8  shl 0x1a,r14
ram:00029dca  shr 0x1f,r14
ram:00029dcc  mov r14,r15
ram:00029dce  st.b r15,0x0[r7]
ram:00029dd2  st.b r9,0x0[r6]
ram:00029dd6  mov r6,r11
ram:00029dd8  mov r11,r10
ram:00029dda  jmp [lp]
*/
