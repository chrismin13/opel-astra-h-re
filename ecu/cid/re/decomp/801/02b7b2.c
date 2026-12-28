// sig_ls_360_b0_1 @ ram:0002b7b2  (198 bytes)

/* Reads LS 360 b0.1; status 0 = good */

byte * sig_ls_360_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5557 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54fe >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b7b2  mov 0x0,r12
ram:0002b7b4  mov 0x10d554b,r16
ram:0002b7ba  addi 0xc,r16,r17
ram:0002b7be  ld.bu 0x0[r17],r14
ram:0002b7c2  andi 0x10,r14,r15
ram:0002b7c6  cmp r0,r15
ram:0002b7c8  be 0x0002b7ce
ram:0002b7ca  mov 0x1,r10
ram:0002b7cc  br 0x0002b7d0
ram:0002b7ce  LAB_ram_0002b7ce: mov 0x0,r10
ram:0002b7d0  LAB_ram_0002b7d0: mov r12,r13
ram:0002b7d2  movea 0xfd,r0,r18
ram:0002b7d6  and r18,r13
ram:0002b7d8  andi 0x1,r10,r12
ram:0002b7dc  shl 0x1,r12
ram:0002b7de  or r12,r13
ram:0002b7e0  mov r13,r12
ram:0002b7e2  zxb r12
ram:0002b7e4  mov 0x1,r13
ram:0002b7e6  movhi 0x10d,r0,r10
ram:0002b7ea  ld.bu 0x5544[r10],r10
ram:0002b7ee  andi 0x20,r10,r11
ram:0002b7f2  cmp r0,r11
ram:0002b7f4  bne 0x0002b80e
ram:0002b7f6  mov 0x10d5544,r16
ram:0002b7fc  addi 0x1,r16,r17
ram:0002b800  ld.bu 0x0[r17],r14
ram:0002b804  andi 0x20,r14,r15
ram:0002b808  cmp r0,r15
ram:0002b80a  bne 0x0002b80e
ram:0002b80c  mov 0x0,r13
ram:0002b80e  LAB_ram_0002b80e: cmp r0,r13
ram:0002b810  setfe r10
ram:0002b814  mov r12,r13
ram:0002b816  movea 0xdf,r0,r18
ram:0002b81a  and r18,r13
ram:0002b81c  andi 0x1,r10,r12
ram:0002b820  shl 0x5,r12
ram:0002b822  or r12,r13
ram:0002b824  mov r13,r12
ram:0002b826  zxb r12
ram:0002b828  mov 0x10d54f2,r10
ram:0002b82e  addi 0xc,r10,r11
ram:0002b832  ld.bu 0x0[r11],r16
ram:0002b836  mov r16,r17
ram:0002b838  shr 0x4,r17
ram:0002b83a  mov r17,r15
ram:0002b83c  zxb r15
ram:0002b83e  andi 0x1,r15,r14
ram:0002b842  cmp r0,r14
ram:0002b844  setfe r10
ram:0002b848  mov r12,r13
ram:0002b84a  movea 0xfe,r0,r18
ram:0002b84e  and r18,r13
ram:0002b850  andi 0x1,r10,r12
ram:0002b854  or r12,r13
ram:0002b856  mov r13,r12
ram:0002b858  zxb r12
ram:0002b85a  movhi 0x10d,r0,r11
ram:0002b85e  ld.bu 0x4af4[r11],r11
ram:0002b862  mov r11,r10
ram:0002b864  shl 0x1e,r10
ram:0002b866  shr 0x1f,r10
ram:0002b868  mov r10,r11
ram:0002b86a  st.b r11,0x0[r7]
ram:0002b86e  st.b r12,0x0[r6]
ram:0002b872  mov r6,r11
ram:0002b874  mov r11,r10
ram:0002b876  jmp [lp]
*/
