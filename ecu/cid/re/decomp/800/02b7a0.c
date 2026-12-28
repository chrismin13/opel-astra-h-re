// sig_ls_360_b0_1 @ ram:0002b7a0  (198 bytes)

/* Reads LS 360 b0.1; status 0 = good */

byte * sig_ls_360_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c2f & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd6 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b7a0  mov 0x0,r12
ram:0002b7a2  mov 0x10d4c23,r16
ram:0002b7a8  addi 0xc,r16,r17
ram:0002b7ac  ld.bu 0x0[r17],r14
ram:0002b7b0  andi 0x10,r14,r15
ram:0002b7b4  cmp r0,r15
ram:0002b7b6  be 0x0002b7bc
ram:0002b7b8  mov 0x1,r10
ram:0002b7ba  br 0x0002b7be
ram:0002b7bc  LAB_ram_0002b7bc: mov 0x0,r10
ram:0002b7be  LAB_ram_0002b7be: mov r12,r13
ram:0002b7c0  movea 0xfd,r0,r18
ram:0002b7c4  and r18,r13
ram:0002b7c6  andi 0x1,r10,r12
ram:0002b7ca  shl 0x1,r12
ram:0002b7cc  or r12,r13
ram:0002b7ce  mov r13,r12
ram:0002b7d0  zxb r12
ram:0002b7d2  mov 0x1,r13
ram:0002b7d4  movhi 0x10d,r0,r10
ram:0002b7d8  ld.bu 0x4c1c[r10],r10
ram:0002b7dc  andi 0x20,r10,r11
ram:0002b7e0  cmp r0,r11
ram:0002b7e2  bne 0x0002b7fc
ram:0002b7e4  mov 0x10d4c1c,r16
ram:0002b7ea  addi 0x1,r16,r17
ram:0002b7ee  ld.bu 0x0[r17],r14
ram:0002b7f2  andi 0x20,r14,r15
ram:0002b7f6  cmp r0,r15
ram:0002b7f8  bne 0x0002b7fc
ram:0002b7fa  mov 0x0,r13
ram:0002b7fc  LAB_ram_0002b7fc: cmp r0,r13
ram:0002b7fe  setfe r10
ram:0002b802  mov r12,r13
ram:0002b804  movea 0xdf,r0,r18
ram:0002b808  and r18,r13
ram:0002b80a  andi 0x1,r10,r12
ram:0002b80e  shl 0x5,r12
ram:0002b810  or r12,r13
ram:0002b812  mov r13,r12
ram:0002b814  zxb r12
ram:0002b816  mov 0x10d4bca,r10
ram:0002b81c  addi 0xc,r10,r11
ram:0002b820  ld.bu 0x0[r11],r16
ram:0002b824  mov r16,r17
ram:0002b826  shr 0x4,r17
ram:0002b828  mov r17,r15
ram:0002b82a  zxb r15
ram:0002b82c  andi 0x1,r15,r14
ram:0002b830  cmp r0,r14
ram:0002b832  setfe r10
ram:0002b836  mov r12,r13
ram:0002b838  movea 0xfe,r0,r18
ram:0002b83c  and r18,r13
ram:0002b83e  andi 0x1,r10,r12
ram:0002b842  or r12,r13
ram:0002b844  mov r13,r12
ram:0002b846  zxb r12
ram:0002b848  movhi 0x10d,r0,r11
ram:0002b84c  ld.bu 0x41cc[r11],r11
ram:0002b850  mov r11,r10
ram:0002b852  shl 0x1e,r10
ram:0002b854  shr 0x1f,r10
ram:0002b856  mov r10,r11
ram:0002b858  st.b r11,0x0[r7]
ram:0002b85c  st.b r12,0x0[r6]
ram:0002b860  mov r6,r11
ram:0002b862  mov r11,r10
ram:0002b864  jmp [lp]
*/
