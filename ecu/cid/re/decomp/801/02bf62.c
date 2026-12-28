// sig_ls_360_b1_6 @ ram:0002bf62  (198 bytes)

/* Reads LS 360 b1.6; status 0 = good */

byte * sig_ls_360_b1_6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5559 & 2;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d5500 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_010d4af5 << 0x19) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bf62  mov 0x0,r12
ram:0002bf64  mov 0x10d554b,r16
ram:0002bf6a  addi 0xe,r16,r17
ram:0002bf6e  ld.bu 0x0[r17],r14
ram:0002bf72  andi 0x2,r14,r15
ram:0002bf76  cmp r0,r15
ram:0002bf78  be 0x0002bf7e
ram:0002bf7a  mov 0x1,r10
ram:0002bf7c  br 0x0002bf80
ram:0002bf7e  LAB_ram_0002bf7e: mov 0x0,r10
ram:0002bf80  LAB_ram_0002bf80: mov r12,r13
ram:0002bf82  movea 0xfd,r0,r18
ram:0002bf86  and r18,r13
ram:0002bf88  andi 0x1,r10,r12
ram:0002bf8c  shl 0x1,r12
ram:0002bf8e  or r12,r13
ram:0002bf90  mov r13,r12
ram:0002bf92  zxb r12
ram:0002bf94  mov 0x1,r13
ram:0002bf96  movhi 0x10d,r0,r10
ram:0002bf9a  ld.bu 0x5544[r10],r10
ram:0002bf9e  andi 0x20,r10,r11
ram:0002bfa2  cmp r0,r11
ram:0002bfa4  bne 0x0002bfbe
ram:0002bfa6  mov 0x10d5544,r16
ram:0002bfac  addi 0x1,r16,r17
ram:0002bfb0  ld.bu 0x0[r17],r14
ram:0002bfb4  andi 0x20,r14,r15
ram:0002bfb8  cmp r0,r15
ram:0002bfba  bne 0x0002bfbe
ram:0002bfbc  mov 0x0,r13
ram:0002bfbe  LAB_ram_0002bfbe: cmp r0,r13
ram:0002bfc0  setfe r10
ram:0002bfc4  mov r12,r13
ram:0002bfc6  movea 0xdf,r0,r18
ram:0002bfca  and r18,r13
ram:0002bfcc  andi 0x1,r10,r12
ram:0002bfd0  shl 0x5,r12
ram:0002bfd2  or r12,r13
ram:0002bfd4  mov r13,r12
ram:0002bfd6  zxb r12
ram:0002bfd8  mov 0x10d54f2,r10
ram:0002bfde  addi 0xe,r10,r11
ram:0002bfe2  ld.bu 0x0[r11],r16
ram:0002bfe6  mov r16,r17
ram:0002bfe8  shr 0x1,r17
ram:0002bfea  mov r17,r15
ram:0002bfec  zxb r15
ram:0002bfee  andi 0x1,r15,r14
ram:0002bff2  cmp r0,r14
ram:0002bff4  setfe r10
ram:0002bff8  mov r12,r13
ram:0002bffa  movea 0xfe,r0,r18
ram:0002bffe  and r18,r13
ram:0002c000  andi 0x1,r10,r12
ram:0002c004  or r12,r13
ram:0002c006  mov r13,r12
ram:0002c008  zxb r12
ram:0002c00a  movhi 0x10d,r0,r11
ram:0002c00e  ld.bu 0x4af5[r11],r11
ram:0002c012  mov r11,r10
ram:0002c014  shl 0x19,r10
ram:0002c016  shr 0x1f,r10
ram:0002c018  mov r10,r11
ram:0002c01a  st.b r11,0x0[r7]
ram:0002c01e  st.b r12,0x0[r6]
ram:0002c022  mov r6,r11
ram:0002c024  mov r11,r10
ram:0002c026  jmp [lp]
*/
