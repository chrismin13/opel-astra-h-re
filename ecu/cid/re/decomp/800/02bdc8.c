// sig_ls_360_b0_3 @ ram:0002bdc8  (198 bytes)

/* Reads LS 360 b0.3; status 0 = good */

byte * sig_ls_360_b0_3(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c2f & 0x40;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bd6 >> 6;
  *param_2 = (byte)(((uint)DAT_ram_010d41cc << 0x1c) >> 0x1f);
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002bdc8  mov 0x0,r12
ram:0002bdca  mov 0x10d4c23,r16
ram:0002bdd0  addi 0xc,r16,r17
ram:0002bdd4  ld.bu 0x0[r17],r14
ram:0002bdd8  andi 0x40,r14,r15
ram:0002bddc  cmp r0,r15
ram:0002bdde  be 0x0002bde4
ram:0002bde0  mov 0x1,r10
ram:0002bde2  br 0x0002bde6
ram:0002bde4  LAB_ram_0002bde4: mov 0x0,r10
ram:0002bde6  LAB_ram_0002bde6: mov r12,r13
ram:0002bde8  movea 0xfd,r0,r18
ram:0002bdec  and r18,r13
ram:0002bdee  andi 0x1,r10,r12
ram:0002bdf2  shl 0x1,r12
ram:0002bdf4  or r12,r13
ram:0002bdf6  mov r13,r12
ram:0002bdf8  zxb r12
ram:0002bdfa  mov 0x1,r13
ram:0002bdfc  movhi 0x10d,r0,r10
ram:0002be00  ld.bu 0x4c1c[r10],r10
ram:0002be04  andi 0x20,r10,r11
ram:0002be08  cmp r0,r11
ram:0002be0a  bne 0x0002be24
ram:0002be0c  mov 0x10d4c1c,r16
ram:0002be12  addi 0x1,r16,r17
ram:0002be16  ld.bu 0x0[r17],r14
ram:0002be1a  andi 0x20,r14,r15
ram:0002be1e  cmp r0,r15
ram:0002be20  bne 0x0002be24
ram:0002be22  mov 0x0,r13
ram:0002be24  LAB_ram_0002be24: cmp r0,r13
ram:0002be26  setfe r10
ram:0002be2a  mov r12,r13
ram:0002be2c  movea 0xdf,r0,r18
ram:0002be30  and r18,r13
ram:0002be32  andi 0x1,r10,r12
ram:0002be36  shl 0x5,r12
ram:0002be38  or r12,r13
ram:0002be3a  mov r13,r12
ram:0002be3c  zxb r12
ram:0002be3e  mov 0x10d4bca,r10
ram:0002be44  addi 0xc,r10,r11
ram:0002be48  ld.bu 0x0[r11],r16
ram:0002be4c  mov r16,r17
ram:0002be4e  shr 0x6,r17
ram:0002be50  mov r17,r15
ram:0002be52  zxb r15
ram:0002be54  andi 0x1,r15,r14
ram:0002be58  cmp r0,r14
ram:0002be5a  setfe r10
ram:0002be5e  mov r12,r13
ram:0002be60  movea 0xfe,r0,r18
ram:0002be64  and r18,r13
ram:0002be66  andi 0x1,r10,r12
ram:0002be6a  or r12,r13
ram:0002be6c  mov r13,r12
ram:0002be6e  zxb r12
ram:0002be70  movhi 0x10d,r0,r11
ram:0002be74  ld.bu 0x41cc[r11],r11
ram:0002be78  mov r11,r10
ram:0002be7a  shl 0x1c,r10
ram:0002be7c  shr 0x1f,r10
ram:0002be7e  mov r10,r11
ram:0002be80  st.b r11,0x0[r7]
ram:0002be84  st.b r12,0x0[r6]
ram:0002be88  mov r6,r11
ram:0002be8a  mov r11,r10
ram:0002be8c  jmp [lp]
*/
