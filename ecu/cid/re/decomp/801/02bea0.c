// sig_ls_360_b1_0 @ ram:0002bea0  (194 bytes)

/* Reads LS 360 b1.0; status 0 = good */

byte * sig_ls_360_b1_0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5558 & 8;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54ff >> 3;
  *param_2 = DAT_ram_010d4af5 & 1;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bea0  mov 0x0,r12
ram:0002bea2  mov 0x10d554b,r16
ram:0002bea8  addi 0xd,r16,r17
ram:0002beac  ld.bu 0x0[r17],r14
ram:0002beb0  andi 0x8,r14,r15
ram:0002beb4  cmp r0,r15
ram:0002beb6  be 0x0002bebc
ram:0002beb8  mov 0x1,r10
ram:0002beba  br 0x0002bebe
ram:0002bebc  LAB_ram_0002bebc: mov 0x0,r10
ram:0002bebe  LAB_ram_0002bebe: mov r12,r13
ram:0002bec0  movea 0xfd,r0,r18
ram:0002bec4  and r18,r13
ram:0002bec6  andi 0x1,r10,r12
ram:0002beca  shl 0x1,r12
ram:0002becc  or r12,r13
ram:0002bece  mov r13,r12
ram:0002bed0  zxb r12
ram:0002bed2  mov 0x1,r13
ram:0002bed4  movhi 0x10d,r0,r10
ram:0002bed8  ld.bu 0x5544[r10],r10
ram:0002bedc  andi 0x20,r10,r11
ram:0002bee0  cmp r0,r11
ram:0002bee2  bne 0x0002befc
ram:0002bee4  mov 0x10d5544,r16
ram:0002beea  addi 0x1,r16,r17
ram:0002beee  ld.bu 0x0[r17],r14
ram:0002bef2  andi 0x20,r14,r15
ram:0002bef6  cmp r0,r15
ram:0002bef8  bne 0x0002befc
ram:0002befa  mov 0x0,r13
ram:0002befc  LAB_ram_0002befc: cmp r0,r13
ram:0002befe  setfe r10
ram:0002bf02  mov r12,r13
ram:0002bf04  movea 0xdf,r0,r18
ram:0002bf08  and r18,r13
ram:0002bf0a  andi 0x1,r10,r12
ram:0002bf0e  shl 0x5,r12
ram:0002bf10  or r12,r13
ram:0002bf12  mov r13,r12
ram:0002bf14  zxb r12
ram:0002bf16  mov 0x10d54f2,r10
ram:0002bf1c  addi 0xd,r10,r11
ram:0002bf20  ld.bu 0x0[r11],r16
ram:0002bf24  mov r16,r17
ram:0002bf26  shr 0x3,r17
ram:0002bf28  mov r17,r15
ram:0002bf2a  zxb r15
ram:0002bf2c  andi 0x1,r15,r14
ram:0002bf30  cmp r0,r14
ram:0002bf32  setfe r10
ram:0002bf36  mov r12,r13
ram:0002bf38  movea 0xfe,r0,r18
ram:0002bf3c  and r18,r13
ram:0002bf3e  andi 0x1,r10,r12
ram:0002bf42  or r12,r13
ram:0002bf44  mov r13,r12
ram:0002bf46  zxb r12
ram:0002bf48  movhi 0x10d,r0,r11
ram:0002bf4c  ld.bu 0x4af5[r11],r11
ram:0002bf50  andi 0x1,r11,r11
ram:0002bf54  st.b r11,0x0[r7]
ram:0002bf58  st.b r12,0x0[r6]
ram:0002bf5c  mov r6,r11
ram:0002bf5e  mov r11,r10
ram:0002bf60  jmp [lp]
*/
