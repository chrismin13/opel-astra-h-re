// sig_ls_230_b2_0 @ ram:0002a958  (194 bytes)

/* Reads LS 230 b2.0-1; status 0 = good */

byte * sig_ls_230_b2_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d555c & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x28) == 0) && ((DAT_ram_010d5545 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5503 >> 3;
  *param_2 = DAT_ram_010d4b0e & 3;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a958  mov 0x0,r12
ram:0002a95a  mov 0x10d554b,r16
ram:0002a960  addi 0x11,r16,r17
ram:0002a964  ld.bu 0x0[r17],r14
ram:0002a968  andi 0x8,r14,r15
ram:0002a96c  cmp r0,r15
ram:0002a96e  be 0x0002a974
ram:0002a970  mov 0x1,r10
ram:0002a972  br 0x0002a976
ram:0002a974  LAB_ram_0002a974: mov 0x0,r10
ram:0002a976  LAB_ram_0002a976: mov r12,r13
ram:0002a978  movea 0xfd,r0,r18
ram:0002a97c  and r18,r13
ram:0002a97e  andi 0x1,r10,r12
ram:0002a982  shl 0x1,r12
ram:0002a984  or r12,r13
ram:0002a986  mov r13,r12
ram:0002a988  zxb r12
ram:0002a98a  mov 0x1,r13
ram:0002a98c  movhi 0x10d,r0,r10
ram:0002a990  ld.bu 0x5544[r10],r10
ram:0002a994  andi 0x28,r10,r11
ram:0002a998  cmp r0,r11
ram:0002a99a  bne 0x0002a9b4
ram:0002a99c  mov 0x10d5544,r16
ram:0002a9a2  addi 0x1,r16,r17
ram:0002a9a6  ld.bu 0x0[r17],r14
ram:0002a9aa  andi 0xc0,r14,r15
ram:0002a9ae  cmp r0,r15
ram:0002a9b0  bne 0x0002a9b4
ram:0002a9b2  mov 0x0,r13
ram:0002a9b4  LAB_ram_0002a9b4: cmp r0,r13
ram:0002a9b6  setfe r10
ram:0002a9ba  mov r12,r13
ram:0002a9bc  movea 0xdf,r0,r18
ram:0002a9c0  and r18,r13
ram:0002a9c2  andi 0x1,r10,r12
ram:0002a9c6  shl 0x5,r12
ram:0002a9c8  or r12,r13
ram:0002a9ca  mov r13,r12
ram:0002a9cc  zxb r12
ram:0002a9ce  mov 0x10d54f2,r10
ram:0002a9d4  addi 0x11,r10,r11
ram:0002a9d8  ld.bu 0x0[r11],r16
ram:0002a9dc  mov r16,r17
ram:0002a9de  shr 0x3,r17
ram:0002a9e0  mov r17,r15
ram:0002a9e2  zxb r15
ram:0002a9e4  andi 0x1,r15,r14
ram:0002a9e8  cmp r0,r14
ram:0002a9ea  setfe r10
ram:0002a9ee  mov r12,r13
ram:0002a9f0  movea 0xfe,r0,r18
ram:0002a9f4  and r18,r13
ram:0002a9f6  andi 0x1,r10,r12
ram:0002a9fa  or r12,r13
ram:0002a9fc  mov r13,r12
ram:0002a9fe  zxb r12
ram:0002aa00  movhi 0x10d,r0,r11
ram:0002aa04  ld.bu 0x4b0e[r11],r11
ram:0002aa08  andi 0x3,r11,r11
ram:0002aa0c  st.b r11,0x0[r7]
ram:0002aa10  st.b r12,0x0[r6]
ram:0002aa14  mov r6,r11
ram:0002aa16  mov r11,r10
ram:0002aa18  jmp [lp]
*/
