// sig_ls_530_b6_3 @ ram:0002a3ce  (246 bytes)

/* Reads LS 530 b6.3-4; status 0 = good (status bit 4 set and value 0 unless LS 145 b4.7 set) */

byte * sig_ls_530_b6_3(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_ram_010d4b34;
  if (-1 < (int)(uVar4 << 0x18)) {
    DAT_ram_010d4ae2 = DAT_ram_010d4ae2 & 0xe7;
  }
  bVar2 = DAT_ram_010d5556 & 1;
  bVar1 = vn_rx_active >> 5;
  bVar3 = DAT_ram_010d54fd & 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4ae2 << 0x1b) >> 0x1e);
  *param_1 = (-1 < (int)(uVar4 << 0x18)) << 4 | (bVar2 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a3ce  mov 0x0,r9
ram:0002a3d0  movhi 0x10d,r0,r17
ram:0002a3d4  ld.bu 0x4b34[r17],r17
ram:0002a3d8  mov r17,r16
ram:0002a3da  shl 0x18,r16
ram:0002a3dc  shr 0x1f,r16
ram:0002a3de  mov r16,r17
ram:0002a3e0  mov r17,r10
ram:0002a3e2  mov r10,r15
ram:0002a3e4  cmp r0,r15
ram:0002a3e6  bne 0x0002a3fe
ram:0002a3e8  movhi 0x10d,r0,r14
ram:0002a3ec  ld.b 0x4ae2[r14],r14
ram:0002a3f0  movea 0xe7,r0,r18
ram:0002a3f4  and r18,r14
ram:0002a3f6  movhi 0x10d,r0,r1
ram:0002a3fa  st.b r14,0x4ae2[r1]
ram:0002a3fe  LAB_ram_0002a3fe: mov r10,r12
ram:0002a400  cmp r0,r12
ram:0002a402  be 0x0002a408
ram:0002a404  mov 0x0,r10
ram:0002a406  br 0x0002a40a
ram:0002a408  LAB_ram_0002a408: mov 0x1,r10
ram:0002a40a  LAB_ram_0002a40a: mov r9,r11
ram:0002a40c  movea 0xef,r0,r18
ram:0002a410  and r18,r11
ram:0002a412  andi 0x1,r10,r10
ram:0002a416  shl 0x4,r10
ram:0002a418  or r10,r11
ram:0002a41a  mov r11,r9
ram:0002a41c  zxb r9
ram:0002a41e  mov 0x10d554b,r16
ram:0002a424  addi 0xb,r16,r17
ram:0002a428  ld.bu 0x0[r17],r14
ram:0002a42c  andi 0x1,r14,r15
ram:0002a430  cmp r0,r15
ram:0002a432  be 0x0002a438
ram:0002a434  mov 0x1,r10
ram:0002a436  br 0x0002a43a
ram:0002a438  LAB_ram_0002a438: mov 0x0,r10
ram:0002a43a  LAB_ram_0002a43a: mov r9,r13
ram:0002a43c  movea 0xfd,r0,r18
ram:0002a440  and r18,r13
ram:0002a442  andi 0x1,r10,r12
ram:0002a446  shl 0x1,r12
ram:0002a448  or r12,r13
ram:0002a44a  mov r13,r9
ram:0002a44c  zxb r9
ram:0002a44e  movhi 0x10d,r0,r10
ram:0002a452  ld.bu 0x5544[r10],r10
ram:0002a456  mov r10,r11
ram:0002a458  shr 0x5,r11
ram:0002a45a  mov r11,r17
ram:0002a45c  zxb r17
ram:0002a45e  andi 0x1,r17,r16
ram:0002a462  cmp r0,r16
ram:0002a464  setfe r10
ram:0002a468  mov r9,r15
ram:0002a46a  movea 0xdf,r0,r18
ram:0002a46e  and r18,r15
ram:0002a470  andi 0x1,r10,r14
ram:0002a474  shl 0x5,r14
ram:0002a476  or r14,r15
ram:0002a478  mov r15,r9
ram:0002a47a  zxb r9
ram:0002a47c  mov 0x10d54f2,r12
ram:0002a482  addi 0xb,r12,r13
ram:0002a486  ld.bu 0x0[r13],r10
ram:0002a48a  andi 0x1,r10,r11
ram:0002a48e  cmp r0,r11
ram:0002a490  setfe r10
ram:0002a494  mov r9,r17
ram:0002a496  movea 0xfe,r0,r18
ram:0002a49a  and r18,r17
ram:0002a49c  andi 0x1,r10,r16
ram:0002a4a0  or r16,r17
ram:0002a4a2  mov r17,r9
ram:0002a4a4  zxb r9
ram:0002a4a6  movhi 0x10d,r0,r15
ram:0002a4aa  ld.bu 0x4ae2[r15],r15
ram:0002a4ae  mov r15,r14
ram:0002a4b0  shl 0x1b,r14
ram:0002a4b2  shr 0x1e,r14
ram:0002a4b4  mov r14,r15
ram:0002a4b6  st.b r15,0x0[r7]
ram:0002a4ba  st.b r9,0x0[r6]
ram:0002a4be  mov r6,r11
ram:0002a4c0  mov r11,r10
ram:0002a4c2  jmp [lp]
*/
