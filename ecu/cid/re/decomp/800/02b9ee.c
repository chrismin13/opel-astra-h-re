// sig_ls_340_b0_7 @ ram:0002b9ee  (198 bytes)

/* Reads LS 340 b0.7; status 0 = good */

byte * sig_ls_340_b0_7(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_010d4c33 & 4;
  bVar1 = true;
  if (((vn_rx_active & 0x20) == 0) && ((DAT_ram_010d4c1d & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010d4bda >> 2;
  *param_2 = DAT_ram_010d41d4 >> 7;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002b9ee  mov 0x0,r12
ram:0002b9f0  mov 0x10d4c23,r16
ram:0002b9f6  addi 0x10,r16,r17
ram:0002b9fa  ld.bu 0x0[r17],r14
ram:0002b9fe  andi 0x4,r14,r15
ram:0002ba02  cmp r0,r15
ram:0002ba04  be 0x0002ba0a
ram:0002ba06  mov 0x1,r10
ram:0002ba08  br 0x0002ba0c
ram:0002ba0a  LAB_ram_0002ba0a: mov 0x0,r10
ram:0002ba0c  LAB_ram_0002ba0c: mov r12,r13
ram:0002ba0e  movea 0xfd,r0,r18
ram:0002ba12  and r18,r13
ram:0002ba14  andi 0x1,r10,r12
ram:0002ba18  shl 0x1,r12
ram:0002ba1a  or r12,r13
ram:0002ba1c  mov r13,r12
ram:0002ba1e  zxb r12
ram:0002ba20  mov 0x1,r13
ram:0002ba22  movhi 0x10d,r0,r10
ram:0002ba26  ld.bu 0x4c1c[r10],r10
ram:0002ba2a  andi 0x20,r10,r11
ram:0002ba2e  cmp r0,r11
ram:0002ba30  bne 0x0002ba4a
ram:0002ba32  mov 0x10d4c1c,r16
ram:0002ba38  addi 0x1,r16,r17
ram:0002ba3c  ld.bu 0x0[r17],r14
ram:0002ba40  andi 0x20,r14,r15
ram:0002ba44  cmp r0,r15
ram:0002ba46  bne 0x0002ba4a
ram:0002ba48  mov 0x0,r13
ram:0002ba4a  LAB_ram_0002ba4a: cmp r0,r13
ram:0002ba4c  setfe r10
ram:0002ba50  mov r12,r13
ram:0002ba52  movea 0xdf,r0,r18
ram:0002ba56  and r18,r13
ram:0002ba58  andi 0x1,r10,r12
ram:0002ba5c  shl 0x5,r12
ram:0002ba5e  or r12,r13
ram:0002ba60  mov r13,r12
ram:0002ba62  zxb r12
ram:0002ba64  mov 0x10d4bca,r10
ram:0002ba6a  addi 0x10,r10,r11
ram:0002ba6e  ld.bu 0x0[r11],r16
ram:0002ba72  mov r16,r17
ram:0002ba74  shr 0x2,r17
ram:0002ba76  mov r17,r15
ram:0002ba78  zxb r15
ram:0002ba7a  andi 0x1,r15,r14
ram:0002ba7e  cmp r0,r14
ram:0002ba80  setfe r10
ram:0002ba84  mov r12,r13
ram:0002ba86  movea 0xfe,r0,r18
ram:0002ba8a  and r18,r13
ram:0002ba8c  andi 0x1,r10,r12
ram:0002ba90  or r12,r13
ram:0002ba92  mov r13,r12
ram:0002ba94  zxb r12
ram:0002ba96  movhi 0x10d,r0,r11
ram:0002ba9a  ld.bu 0x41d4[r11],r11
ram:0002ba9e  mov r11,r10
ram:0002baa0  shl 0x18,r10
ram:0002baa2  shr 0x1f,r10
ram:0002baa4  mov r10,r11
ram:0002baa6  st.b r11,0x0[r7]
ram:0002baaa  st.b r12,0x0[r6]
ram:0002baae  mov r6,r11
ram:0002bab0  mov r11,r10
ram:0002bab2  jmp [lp]
*/
