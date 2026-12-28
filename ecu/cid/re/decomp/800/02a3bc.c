// sig_ls_530_b6_3 @ ram:0002a3bc  (246 bytes)

/* Reads LS 530 b6.3-4; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b6_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d420c;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d41ba = DAT_ram_010d41ba & 0xe7;
  }
  bVar2 = DAT_ram_010d4c2e & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d4bd5 & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d41ba << 0x1b) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a3bc  mov 0x0,r9
ram:0002a3be  movhi 0x10d,r0,r17
ram:0002a3c2  ld.bu 0x420c[r17],r17
ram:0002a3c6  mov r17,r16
ram:0002a3c8  shl 0x18,r16
ram:0002a3ca  shr 0x1f,r16
ram:0002a3cc  mov r16,r17
ram:0002a3ce  mov r17,r10
ram:0002a3d0  mov r10,r15
ram:0002a3d2  cmp r0,r15
ram:0002a3d4  bne 0x0002a3ec
ram:0002a3d6  movhi 0x10d,r0,r14
ram:0002a3da  ld.b 0x41ba[r14],r14
ram:0002a3de  movea 0xe7,r0,r18
ram:0002a3e2  and r18,r14
ram:0002a3e4  movhi 0x10d,r0,r1
ram:0002a3e8  st.b r14,0x41ba[r1]
ram:0002a3ec  LAB_ram_0002a3ec: mov r10,r12
ram:0002a3ee  cmp r0,r12
ram:0002a3f0  be 0x0002a3f6
ram:0002a3f2  mov 0x0,r10
ram:0002a3f4  br 0x0002a3f8
ram:0002a3f6  LAB_ram_0002a3f6: mov 0x1,r10
ram:0002a3f8  LAB_ram_0002a3f8: mov r9,r11
ram:0002a3fa  movea 0xef,r0,r18
ram:0002a3fe  and r18,r11
ram:0002a400  andi 0x1,r10,r10
ram:0002a404  shl 0x4,r10
ram:0002a406  or r10,r11
ram:0002a408  mov r11,r9
ram:0002a40a  zxb r9
ram:0002a40c  mov 0x10d4c23,r16
ram:0002a412  addi 0xb,r16,r17
ram:0002a416  ld.bu 0x0[r17],r14
ram:0002a41a  andi 0x1,r14,r15
ram:0002a41e  cmp r0,r15
ram:0002a420  be 0x0002a426
ram:0002a422  mov 0x1,r10
ram:0002a424  br 0x0002a428
ram:0002a426  LAB_ram_0002a426: mov 0x0,r10
ram:0002a428  LAB_ram_0002a428: mov r9,r13
ram:0002a42a  movea 0xfd,r0,r18
ram:0002a42e  and r18,r13
ram:0002a430  andi 0x1,r10,r12
ram:0002a434  shl 0x1,r12
ram:0002a436  or r12,r13
ram:0002a438  mov r13,r9
ram:0002a43a  zxb r9
ram:0002a43c  movhi 0x10d,r0,r10
ram:0002a440  ld.bu 0x4c1c[r10],r10
ram:0002a444  mov r10,r11
ram:0002a446  shr 0x5,r11
ram:0002a448  mov r11,r17
ram:0002a44a  zxb r17
ram:0002a44c  andi 0x1,r17,r16
ram:0002a450  cmp r0,r16
ram:0002a452  setfe r10
ram:0002a456  mov r9,r15
ram:0002a458  movea 0xdf,r0,r18
ram:0002a45c  and r18,r15
ram:0002a45e  andi 0x1,r10,r14
ram:0002a462  shl 0x5,r14
ram:0002a464  or r14,r15
ram:0002a466  mov r15,r9
ram:0002a468  zxb r9
ram:0002a46a  mov 0x10d4bca,r12
ram:0002a470  addi 0xb,r12,r13
ram:0002a474  ld.bu 0x0[r13],r10
ram:0002a478  andi 0x1,r10,r11
ram:0002a47c  cmp r0,r11
ram:0002a47e  setfe r10
ram:0002a482  mov r9,r17
ram:0002a484  movea 0xfe,r0,r18
ram:0002a488  and r18,r17
ram:0002a48a  andi 0x1,r10,r16
ram:0002a48e  or r16,r17
ram:0002a490  mov r17,r9
ram:0002a492  zxb r9
ram:0002a494  movhi 0x10d,r0,r15
ram:0002a498  ld.bu 0x41ba[r15],r15
ram:0002a49c  mov r15,r14
ram:0002a49e  shl 0x1b,r14
ram:0002a4a0  shr 0x1e,r14
ram:0002a4a2  mov r14,r15
ram:0002a4a4  st.b r15,0x0[r7]
ram:0002a4a8  st.b r9,0x0[r6]
ram:0002a4ac  mov r6,r11
ram:0002a4ae  mov r11,r10
ram:0002a4b0  jmp [lp]
*/
