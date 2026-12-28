// sig_ls_340_b0_4 @ ram:0002b0c4  (198 bytes)

/* Reads LS 340 b0.4; status 0 = good */

byte * sig_ls_340_b0_4(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = DAT_ram_010d555a & 0x80;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = -1 < DAT_ram_010d5501;
  *param_2 = (byte)(((uint)DAT_ram_010d4afc << 0x1b) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3;
  return param_1;
}


/* ---- disassembly ----
ram:0002b0c4  mov 0x0,r12
ram:0002b0c6  mov 0x10d554b,r16
ram:0002b0cc  addi 0xf,r16,r17
ram:0002b0d0  ld.bu 0x0[r17],r14
ram:0002b0d4  andi 0x80,r14,r15
ram:0002b0d8  cmp r0,r15
ram:0002b0da  be 0x0002b0e0
ram:0002b0dc  mov 0x1,r10
ram:0002b0de  br 0x0002b0e2
ram:0002b0e0  LAB_ram_0002b0e0: mov 0x0,r10
ram:0002b0e2  LAB_ram_0002b0e2: mov r12,r13
ram:0002b0e4  movea 0xfd,r0,r18
ram:0002b0e8  and r18,r13
ram:0002b0ea  andi 0x1,r10,r12
ram:0002b0ee  shl 0x1,r12
ram:0002b0f0  or r12,r13
ram:0002b0f2  mov r13,r12
ram:0002b0f4  zxb r12
ram:0002b0f6  mov 0x1,r13
ram:0002b0f8  movhi 0x10d,r0,r10
ram:0002b0fc  ld.bu 0x5544[r10],r10
ram:0002b100  andi 0x20,r10,r11
ram:0002b104  cmp r0,r11
ram:0002b106  bne 0x0002b120
ram:0002b108  mov 0x10d5544,r16
ram:0002b10e  addi 0x1,r16,r17
ram:0002b112  ld.bu 0x0[r17],r14
ram:0002b116  andi 0x20,r14,r15
ram:0002b11a  cmp r0,r15
ram:0002b11c  bne 0x0002b120
ram:0002b11e  mov 0x0,r13
ram:0002b120  LAB_ram_0002b120: cmp r0,r13
ram:0002b122  setfe r10
ram:0002b126  mov r12,r13
ram:0002b128  movea 0xdf,r0,r18
ram:0002b12c  and r18,r13
ram:0002b12e  andi 0x1,r10,r12
ram:0002b132  shl 0x5,r12
ram:0002b134  or r12,r13
ram:0002b136  mov r13,r12
ram:0002b138  zxb r12
ram:0002b13a  mov 0x10d54f2,r10
ram:0002b140  addi 0xf,r10,r11
ram:0002b144  ld.bu 0x0[r11],r16
ram:0002b148  mov r16,r17
ram:0002b14a  shr 0x7,r17
ram:0002b14c  mov r17,r15
ram:0002b14e  zxb r15
ram:0002b150  andi 0x1,r15,r14
ram:0002b154  cmp r0,r14
ram:0002b156  setfe r10
ram:0002b15a  mov r12,r13
ram:0002b15c  movea 0xfe,r0,r18
ram:0002b160  and r18,r13
ram:0002b162  andi 0x1,r10,r12
ram:0002b166  or r12,r13
ram:0002b168  mov r13,r12
ram:0002b16a  zxb r12
ram:0002b16c  movhi 0x10d,r0,r11
ram:0002b170  ld.bu 0x4afc[r11],r11
ram:0002b174  mov r11,r10
ram:0002b176  shl 0x1b,r10
ram:0002b178  shr 0x1f,r10
ram:0002b17a  mov r10,r11
ram:0002b17c  st.b r11,0x0[r7]
ram:0002b180  st.b r12,0x0[r6]
ram:0002b184  mov r6,r11
ram:0002b186  mov r11,r10
ram:0002b188  jmp [lp]
*/
