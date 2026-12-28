// sig_ls_530_b7_5 @ ram:00029cfe  (240 bytes)

/* Reads LS 530 b7.5; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b7_5(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4ae3 = DAT_ram_010d4ae3 & 0xdf;
  }
  bVar3 = DAT_ram_010d5556 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fd >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d4ae3 << 0x1a) >> 0x1f);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029cfe  mov 0x0,r9
ram:00029d00  movhi 0x10d,r0,r17
ram:00029d04  ld.bu 0x4b34[r17],r17
ram:00029d08  mov r17,r16
ram:00029d0a  shl 0x18,r16
ram:00029d0c  shr 0x1f,r16
ram:00029d0e  mov r16,r17
ram:00029d10  mov r17,r10
ram:00029d12  mov r10,r15
ram:00029d14  cmp r0,r15
ram:00029d16  bne 0x00029d20
ram:00029d18  movhi 0x10d,r0,r1
ram:00029d1c  clr1 0x5,0x4ae3[r1]
ram:00029d20  LAB_ram_00029d20: mov r10,r14
ram:00029d22  cmp r0,r14
ram:00029d24  be 0x00029d2a
ram:00029d26  mov 0x0,r10
ram:00029d28  br 0x00029d2c
ram:00029d2a  LAB_ram_00029d2a: mov 0x1,r10
ram:00029d2c  LAB_ram_00029d2c: mov r9,r13
ram:00029d2e  movea 0xef,r0,r18
ram:00029d32  and r18,r13
ram:00029d34  andi 0x1,r10,r12
ram:00029d38  shl 0x4,r12
ram:00029d3a  or r12,r13
ram:00029d3c  mov r13,r9
ram:00029d3e  zxb r9
ram:00029d40  mov 0x10d554b,r10
ram:00029d46  addi 0xb,r10,r11
ram:00029d4a  ld.bu 0x0[r11],r16
ram:00029d4e  andi 0x8,r16,r17
ram:00029d52  cmp r0,r17
ram:00029d54  be 0x00029d5a
ram:00029d56  mov 0x1,r10
ram:00029d58  br 0x00029d5c
ram:00029d5a  LAB_ram_00029d5a: mov 0x0,r10
ram:00029d5c  LAB_ram_00029d5c: mov r9,r15
ram:00029d5e  movea 0xfd,r0,r18
ram:00029d62  and r18,r15
ram:00029d64  andi 0x1,r10,r14
ram:00029d68  shl 0x1,r14
ram:00029d6a  or r14,r15
ram:00029d6c  mov r15,r9
ram:00029d6e  zxb r9
ram:00029d70  movhi 0x10d,r0,r12
ram:00029d74  ld.bu 0x5544[r12],r12
ram:00029d78  mov r12,r13
ram:00029d7a  shr 0x5,r13
ram:00029d7c  mov r13,r11
ram:00029d7e  zxb r11
ram:00029d80  andi 0x1,r11,r10
ram:00029d84  cmp r0,r10
ram:00029d86  setfe r10
ram:00029d8a  mov r9,r17
ram:00029d8c  movea 0xdf,r0,r18
ram:00029d90  and r18,r17
ram:00029d92  andi 0x1,r10,r16
ram:00029d96  shl 0x5,r16
ram:00029d98  or r16,r17
ram:00029d9a  mov r17,r9
ram:00029d9c  zxb r9
ram:00029d9e  mov 0x10d54f2,r14
ram:00029da4  addi 0xb,r14,r15
ram:00029da8  ld.bu 0x0[r15],r12
ram:00029dac  mov r12,r13
ram:00029dae  shr 0x3,r13
ram:00029db0  mov r13,r11
ram:00029db2  zxb r11
ram:00029db4  andi 0x1,r11,r10
ram:00029db8  cmp r0,r10
ram:00029dba  setfe r10
ram:00029dbe  mov r9,r17
ram:00029dc0  movea 0xfe,r0,r18
ram:00029dc4  and r18,r17
ram:00029dc6  andi 0x1,r10,r16
ram:00029dca  or r16,r17
ram:00029dcc  mov r17,r9
ram:00029dce  zxb r9
ram:00029dd0  movhi 0x10d,r0,r15
ram:00029dd4  ld.bu 0x4ae3[r15],r15
ram:00029dd8  mov r15,r14
ram:00029dda  shl 0x1a,r14
ram:00029ddc  shr 0x1f,r14
ram:00029dde  mov r14,r15
ram:00029de0  st.b r15,0x0[r7]
ram:00029de4  st.b r9,0x0[r6]
ram:00029de8  mov r6,r11
ram:00029dea  mov r11,r10
ram:00029dec  jmp [lp]
*/
