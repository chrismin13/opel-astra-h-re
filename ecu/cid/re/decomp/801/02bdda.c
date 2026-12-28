// sig_ls_360_b0_3 @ ram:0002bdda  (198 bytes)

/* Reads LS 360 b0.3; status 0 = good */

byte * sig_ls_360_b0_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d5557 & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d5545 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d54fe >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d4af4 << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bdda  mov 0x0,r12
ram:0002bddc  mov 0x10d554b,r16
ram:0002bde2  addi 0xc,r16,r17
ram:0002bde6  ld.bu 0x0[r17],r14
ram:0002bdea  andi 0x40,r14,r15
ram:0002bdee  cmp r0,r15
ram:0002bdf0  be 0x0002bdf6
ram:0002bdf2  mov 0x1,r10
ram:0002bdf4  br 0x0002bdf8
ram:0002bdf6  LAB_ram_0002bdf6: mov 0x0,r10
ram:0002bdf8  LAB_ram_0002bdf8: mov r12,r13
ram:0002bdfa  movea 0xfd,r0,r18
ram:0002bdfe  and r18,r13
ram:0002be00  andi 0x1,r10,r12
ram:0002be04  shl 0x1,r12
ram:0002be06  or r12,r13
ram:0002be08  mov r13,r12
ram:0002be0a  zxb r12
ram:0002be0c  mov 0x1,r13
ram:0002be0e  movhi 0x10d,r0,r10
ram:0002be12  ld.bu 0x5544[r10],r10
ram:0002be16  andi 0x20,r10,r11
ram:0002be1a  cmp r0,r11
ram:0002be1c  bne 0x0002be36
ram:0002be1e  mov 0x10d5544,r16
ram:0002be24  addi 0x1,r16,r17
ram:0002be28  ld.bu 0x0[r17],r14
ram:0002be2c  andi 0x20,r14,r15
ram:0002be30  cmp r0,r15
ram:0002be32  bne 0x0002be36
ram:0002be34  mov 0x0,r13
ram:0002be36  LAB_ram_0002be36: cmp r0,r13
ram:0002be38  setfe r10
ram:0002be3c  mov r12,r13
ram:0002be3e  movea 0xdf,r0,r18
ram:0002be42  and r18,r13
ram:0002be44  andi 0x1,r10,r12
ram:0002be48  shl 0x5,r12
ram:0002be4a  or r12,r13
ram:0002be4c  mov r13,r12
ram:0002be4e  zxb r12
ram:0002be50  mov 0x10d54f2,r10
ram:0002be56  addi 0xc,r10,r11
ram:0002be5a  ld.bu 0x0[r11],r16
ram:0002be5e  mov r16,r17
ram:0002be60  shr 0x6,r17
ram:0002be62  mov r17,r15
ram:0002be64  zxb r15
ram:0002be66  andi 0x1,r15,r14
ram:0002be6a  cmp r0,r14
ram:0002be6c  setfe r10
ram:0002be70  mov r12,r13
ram:0002be72  movea 0xfe,r0,r18
ram:0002be76  and r18,r13
ram:0002be78  andi 0x1,r10,r12
ram:0002be7c  or r12,r13
ram:0002be7e  mov r13,r12
ram:0002be80  zxb r12
ram:0002be82  movhi 0x10d,r0,r11
ram:0002be86  ld.bu 0x4af4[r11],r11
ram:0002be8a  mov r11,r10
ram:0002be8c  shl 0x1c,r10
ram:0002be8e  shr 0x1f,r10
ram:0002be90  mov r10,r11
ram:0002be92  st.b r11,0x0[r7]
ram:0002be96  st.b r12,0x0[r6]
ram:0002be9a  mov r6,r11
ram:0002be9c  mov r11,r10
ram:0002be9e  jmp [lp]
*/
