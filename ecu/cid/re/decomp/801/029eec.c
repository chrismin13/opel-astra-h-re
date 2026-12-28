// sig_ls_530_b1_4_48 @ ram:00029eec  (254 bytes)

/* Reads LS 530 b1.4-6; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b1_4_48(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4add = DAT_ram_010d4add & 0x8f;
  }
  bVar3 = DAT_ram_010d5555 & 8;
  bVar1 = vn_rx_active >> 5;
  bVar2 = DAT_ram_010d54fc >> 3;
  *param_2 = (byte)(((uint)DAT_ram_010d4add << 0x19) >> 0x1d);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029eec  mov 0x0,r9
ram:00029eee  movhi 0x10d,r0,r17
ram:00029ef2  ld.bu 0x4b34[r17],r17
ram:00029ef6  mov r17,r16
ram:00029ef8  shl 0x18,r16
ram:00029efa  shr 0x1f,r16
ram:00029efc  mov r16,r17
ram:00029efe  mov r17,r10
ram:00029f00  mov r10,r15
ram:00029f02  cmp r0,r15
ram:00029f04  bne 0x00029f1c
ram:00029f06  movhi 0x10d,r0,r14
ram:00029f0a  ld.b 0x4add[r14],r14
ram:00029f0e  movea 0x8f,r0,r18
ram:00029f12  and r18,r14
ram:00029f14  movhi 0x10d,r0,r1
ram:00029f18  st.b r14,0x4add[r1]
ram:00029f1c  LAB_ram_00029f1c: mov r10,r12
ram:00029f1e  cmp r0,r12
ram:00029f20  be 0x00029f26
ram:00029f22  mov 0x0,r10
ram:00029f24  br 0x00029f28
ram:00029f26  LAB_ram_00029f26: mov 0x1,r10
ram:00029f28  LAB_ram_00029f28: mov r9,r11
ram:00029f2a  movea 0xef,r0,r18
ram:00029f2e  and r18,r11
ram:00029f30  andi 0x1,r10,r10
ram:00029f34  shl 0x4,r10
ram:00029f36  or r10,r11
ram:00029f38  mov r11,r9
ram:00029f3a  zxb r9
ram:00029f3c  mov 0x10d554b,r16
ram:00029f42  addi 0xa,r16,r17
ram:00029f46  ld.bu 0x0[r17],r14
ram:00029f4a  andi 0x8,r14,r15
ram:00029f4e  cmp r0,r15
ram:00029f50  be 0x00029f56
ram:00029f52  mov 0x1,r10
ram:00029f54  br 0x00029f58
ram:00029f56  LAB_ram_00029f56: mov 0x0,r10
ram:00029f58  LAB_ram_00029f58: mov r9,r13
ram:00029f5a  movea 0xfd,r0,r18
ram:00029f5e  and r18,r13
ram:00029f60  andi 0x1,r10,r12
ram:00029f64  shl 0x1,r12
ram:00029f66  or r12,r13
ram:00029f68  mov r13,r9
ram:00029f6a  zxb r9
ram:00029f6c  movhi 0x10d,r0,r10
ram:00029f70  ld.bu 0x5544[r10],r10
ram:00029f74  mov r10,r11
ram:00029f76  shr 0x5,r11
ram:00029f78  mov r11,r17
ram:00029f7a  zxb r17
ram:00029f7c  andi 0x1,r17,r16
ram:00029f80  cmp r0,r16
ram:00029f82  setfe r10
ram:00029f86  mov r9,r15
ram:00029f88  movea 0xdf,r0,r18
ram:00029f8c  and r18,r15
ram:00029f8e  andi 0x1,r10,r14
ram:00029f92  shl 0x5,r14
ram:00029f94  or r14,r15
ram:00029f96  mov r15,r9
ram:00029f98  zxb r9
ram:00029f9a  mov 0x10d54f2,r12
ram:00029fa0  addi 0xa,r12,r13
ram:00029fa4  ld.bu 0x0[r13],r10
ram:00029fa8  mov r10,r11
ram:00029faa  shr 0x3,r11
ram:00029fac  mov r11,r17
ram:00029fae  zxb r17
ram:00029fb0  andi 0x1,r17,r16
ram:00029fb4  cmp r0,r16
ram:00029fb6  setfe r10
ram:00029fba  mov r9,r15
ram:00029fbc  movea 0xfe,r0,r18
ram:00029fc0  and r18,r15
ram:00029fc2  andi 0x1,r10,r14
ram:00029fc6  or r14,r15
ram:00029fc8  mov r15,r9
ram:00029fca  zxb r9
ram:00029fcc  movhi 0x10d,r0,r13
ram:00029fd0  ld.bu 0x4add[r13],r13
ram:00029fd4  mov r13,r12
ram:00029fd6  shl 0x19,r12
ram:00029fd8  shr 0x1d,r12
ram:00029fda  mov r12,r13
ram:00029fdc  st.b r13,0x0[r7]
ram:00029fe0  st.b r9,0x0[r6]
ram:00029fe4  mov r6,r11
ram:00029fe6  mov r11,r10
ram:00029fe8  jmp [lp]
*/
