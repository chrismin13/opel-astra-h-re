// sig_ls_350_b0_1 @ ram:0002aa08  (198 bytes)

/* Reads LS 350 b0.1; status 0 = good */

byte * sig_ls_350_b0_1(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c31 & 0x10;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 8) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd8 >> 4;
  *param_2 = (byte)(((uint)DAT_ram_010d41d0 << 0x1e) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aa08  mov 0x0,r12
ram:0002aa0a  mov 0x10d4c23,r16
ram:0002aa10  addi 0xe,r16,r17
ram:0002aa14  ld.bu 0x0[r17],r14
ram:0002aa18  andi 0x10,r14,r15
ram:0002aa1c  cmp r0,r15
ram:0002aa1e  be 0x0002aa24
ram:0002aa20  mov 0x1,r10
ram:0002aa22  br 0x0002aa26
ram:0002aa24  LAB_ram_0002aa24: mov 0x0,r10
ram:0002aa26  LAB_ram_0002aa26: mov r12,r13
ram:0002aa28  movea 0xfd,r0,r18
ram:0002aa2c  and r18,r13
ram:0002aa2e  andi 0x1,r10,r12
ram:0002aa32  shl 0x1,r12
ram:0002aa34  or r12,r13
ram:0002aa36  mov r13,r12
ram:0002aa38  zxb r12
ram:0002aa3a  mov 0x1,r13
ram:0002aa3c  movhi 0x10d,r0,r10
ram:0002aa40  ld.bu 0x4c1c[r10],r10
ram:0002aa44  andi 0x20,r10,r11
ram:0002aa48  cmp r0,r11
ram:0002aa4a  bne 0x0002aa64
ram:0002aa4c  mov 0x10d4c1c,r16
ram:0002aa52  addi 0x1,r16,r17
ram:0002aa56  ld.bu 0x0[r17],r14
ram:0002aa5a  andi 0x8,r14,r15
ram:0002aa5e  cmp r0,r15
ram:0002aa60  bne 0x0002aa64
ram:0002aa62  mov 0x0,r13
ram:0002aa64  LAB_ram_0002aa64: cmp r0,r13
ram:0002aa66  setfe r10
ram:0002aa6a  mov r12,r13
ram:0002aa6c  movea 0xdf,r0,r18
ram:0002aa70  and r18,r13
ram:0002aa72  andi 0x1,r10,r12
ram:0002aa76  shl 0x5,r12
ram:0002aa78  or r12,r13
ram:0002aa7a  mov r13,r12
ram:0002aa7c  zxb r12
ram:0002aa7e  mov 0x10d4bca,r10
ram:0002aa84  addi 0xe,r10,r11
ram:0002aa88  ld.bu 0x0[r11],r16
ram:0002aa8c  mov r16,r17
ram:0002aa8e  shr 0x4,r17
ram:0002aa90  mov r17,r15
ram:0002aa92  zxb r15
ram:0002aa94  andi 0x1,r15,r14
ram:0002aa98  cmp r0,r14
ram:0002aa9a  setfe r10
ram:0002aa9e  mov r12,r13
ram:0002aaa0  movea 0xfe,r0,r18
ram:0002aaa4  and r18,r13
ram:0002aaa6  andi 0x1,r10,r12
ram:0002aaaa  or r12,r13
ram:0002aaac  mov r13,r12
ram:0002aaae  zxb r12
ram:0002aab0  movhi 0x10d,r0,r11
ram:0002aab4  ld.bu 0x41d0[r11],r11
ram:0002aab8  mov r11,r10
ram:0002aaba  shl 0x1e,r10
ram:0002aabc  shr 0x1f,r10
ram:0002aabe  mov r10,r11
ram:0002aac0  st.b r11,0x0[r7]
ram:0002aac4  st.b r12,0x0[r6]
ram:0002aac8  mov r6,r11
ram:0002aaca  mov r11,r10
ram:0002aacc  jmp [lp]
*/
