// sig_ls_340_b0_4 @ ram:0002b0b2  (198 bytes)

/* Reads LS 340 b0.4; status 0 = good */

byte * sig_ls_340_b0_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d4c32 & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d4bd9;
  *param_2 = (byte)(((uint)DAT_ram_010d41d4 << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b0b2  mov 0x0,r12
ram:0002b0b4  mov 0x10d4c23,r16
ram:0002b0ba  addi 0xf,r16,r17
ram:0002b0be  ld.bu 0x0[r17],r14
ram:0002b0c2  andi 0x80,r14,r15
ram:0002b0c6  cmp r0,r15
ram:0002b0c8  be 0x0002b0ce
ram:0002b0ca  mov 0x1,r10
ram:0002b0cc  br 0x0002b0d0
ram:0002b0ce  LAB_ram_0002b0ce: mov 0x0,r10
ram:0002b0d0  LAB_ram_0002b0d0: mov r12,r13
ram:0002b0d2  movea 0xfd,r0,r18
ram:0002b0d6  and r18,r13
ram:0002b0d8  andi 0x1,r10,r12
ram:0002b0dc  shl 0x1,r12
ram:0002b0de  or r12,r13
ram:0002b0e0  mov r13,r12
ram:0002b0e2  zxb r12
ram:0002b0e4  mov 0x1,r13
ram:0002b0e6  movhi 0x10d,r0,r10
ram:0002b0ea  ld.bu 0x4c1c[r10],r10
ram:0002b0ee  andi 0x20,r10,r11
ram:0002b0f2  cmp r0,r11
ram:0002b0f4  bne 0x0002b10e
ram:0002b0f6  mov 0x10d4c1c,r16
ram:0002b0fc  addi 0x1,r16,r17
ram:0002b100  ld.bu 0x0[r17],r14
ram:0002b104  andi 0x20,r14,r15
ram:0002b108  cmp r0,r15
ram:0002b10a  bne 0x0002b10e
ram:0002b10c  mov 0x0,r13
ram:0002b10e  LAB_ram_0002b10e: cmp r0,r13
ram:0002b110  setfe r10
ram:0002b114  mov r12,r13
ram:0002b116  movea 0xdf,r0,r18
ram:0002b11a  and r18,r13
ram:0002b11c  andi 0x1,r10,r12
ram:0002b120  shl 0x5,r12
ram:0002b122  or r12,r13
ram:0002b124  mov r13,r12
ram:0002b126  zxb r12
ram:0002b128  mov 0x10d4bca,r10
ram:0002b12e  addi 0xf,r10,r11
ram:0002b132  ld.bu 0x0[r11],r16
ram:0002b136  mov r16,r17
ram:0002b138  shr 0x7,r17
ram:0002b13a  mov r17,r15
ram:0002b13c  zxb r15
ram:0002b13e  andi 0x1,r15,r14
ram:0002b142  cmp r0,r14
ram:0002b144  setfe r10
ram:0002b148  mov r12,r13
ram:0002b14a  movea 0xfe,r0,r18
ram:0002b14e  and r18,r13
ram:0002b150  andi 0x1,r10,r12
ram:0002b154  or r12,r13
ram:0002b156  mov r13,r12
ram:0002b158  zxb r12
ram:0002b15a  movhi 0x10d,r0,r11
ram:0002b15e  ld.bu 0x41d4[r11],r11
ram:0002b162  mov r11,r10
ram:0002b164  shl 0x1b,r10
ram:0002b166  shr 0x1f,r10
ram:0002b168  mov r10,r11
ram:0002b16a  st.b r11,0x0[r7]
ram:0002b16e  st.b r12,0x0[r6]
ram:0002b172  mov r6,r11
ram:0002b174  mov r11,r10
ram:0002b176  jmp [lp]
*/
