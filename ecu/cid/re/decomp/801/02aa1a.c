// sig_ls_350_b0_1 @ ram:0002aa1a  (198 bytes)

/* Reads LS 350 b0.1; status 0 = good */

byte * sig_ls_350_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5559 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 8) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5500 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d4af8 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aa1a  mov 0x0,r12
ram:0002aa1c  mov 0x10d554b,r16
ram:0002aa22  addi 0xe,r16,r17
ram:0002aa26  ld.bu 0x0[r17],r14
ram:0002aa2a  andi 0x10,r14,r15
ram:0002aa2e  cmp r0,r15
ram:0002aa30  be 0x0002aa36
ram:0002aa32  mov 0x1,r10
ram:0002aa34  br 0x0002aa38
ram:0002aa36  LAB_ram_0002aa36: mov 0x0,r10
ram:0002aa38  LAB_ram_0002aa38: mov r12,r13
ram:0002aa3a  movea 0xfd,r0,r18
ram:0002aa3e  and r18,r13
ram:0002aa40  andi 0x1,r10,r12
ram:0002aa44  shl 0x1,r12
ram:0002aa46  or r12,r13
ram:0002aa48  mov r13,r12
ram:0002aa4a  zxb r12
ram:0002aa4c  mov 0x1,r13
ram:0002aa4e  movhi 0x10d,r0,r10
ram:0002aa52  ld.bu 0x5544[r10],r10
ram:0002aa56  andi 0x20,r10,r11
ram:0002aa5a  cmp r0,r11
ram:0002aa5c  bne 0x0002aa76
ram:0002aa5e  mov 0x10d5544,r16
ram:0002aa64  addi 0x1,r16,r17
ram:0002aa68  ld.bu 0x0[r17],r14
ram:0002aa6c  andi 0x8,r14,r15
ram:0002aa70  cmp r0,r15
ram:0002aa72  bne 0x0002aa76
ram:0002aa74  mov 0x0,r13
ram:0002aa76  LAB_ram_0002aa76: cmp r0,r13
ram:0002aa78  setfe r10
ram:0002aa7c  mov r12,r13
ram:0002aa7e  movea 0xdf,r0,r18
ram:0002aa82  and r18,r13
ram:0002aa84  andi 0x1,r10,r12
ram:0002aa88  shl 0x5,r12
ram:0002aa8a  or r12,r13
ram:0002aa8c  mov r13,r12
ram:0002aa8e  zxb r12
ram:0002aa90  mov 0x10d54f2,r10
ram:0002aa96  addi 0xe,r10,r11
ram:0002aa9a  ld.bu 0x0[r11],r16
ram:0002aa9e  mov r16,r17
ram:0002aaa0  shr 0x4,r17
ram:0002aaa2  mov r17,r15
ram:0002aaa4  zxb r15
ram:0002aaa6  andi 0x1,r15,r14
ram:0002aaaa  cmp r0,r14
ram:0002aaac  setfe r10
ram:0002aab0  mov r12,r13
ram:0002aab2  movea 0xfe,r0,r18
ram:0002aab6  and r18,r13
ram:0002aab8  andi 0x1,r10,r12
ram:0002aabc  or r12,r13
ram:0002aabe  mov r13,r12
ram:0002aac0  zxb r12
ram:0002aac2  movhi 0x10d,r0,r11
ram:0002aac6  ld.bu 0x4af8[r11],r11
ram:0002aaca  mov r11,r10
ram:0002aacc  shl 0x1e,r10
ram:0002aace  shr 0x1f,r10
ram:0002aad0  mov r10,r11
ram:0002aad2  st.b r11,0x0[r7]
ram:0002aad6  st.b r12,0x0[r6]
ram:0002aada  mov r6,r11
ram:0002aadc  mov r11,r10
ram:0002aade  jmp [lp]
*/
