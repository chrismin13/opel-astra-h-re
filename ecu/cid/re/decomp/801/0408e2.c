// diag_build_dtc_status_block @ ram:000408e2  (928 bytes)

/* Packs the states of 33 DTCs into EEPROM 0xE2-0xFF */

void diag_build_dtc_status_block(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte local_24 [4];
  byte local_20;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_10;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  byte local_8;
  byte local_7;
  
  pbVar3 = local_24;
  puVar4 = &DAT_ram_000c6538;
  do {
    *pbVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (puVar4 != &DAT_ram_000c6556);
  cVar1 = diag_dtc_nibble(0);
  local_24[3] = local_24[3] | cVar1 << 4;
  cVar1 = diag_dtc_nibble(1);
  local_20 = local_20 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(2);
  local_20 = local_20 | bVar2;
  cVar1 = diag_dtc_nibble(3);
  local_1b = local_1b | cVar1 << 4;
  bVar2 = diag_dtc_nibble(4);
  local_1b = local_1b | bVar2;
  cVar1 = diag_dtc_nibble(5);
  local_1a = local_1a | cVar1 << 4;
  bVar2 = diag_dtc_nibble(6);
  local_1a = local_1a | bVar2;
  bVar2 = diag_dtc_nibble(7);
  local_19 = local_19 | bVar2;
  cVar1 = diag_dtc_nibble(8);
  local_17 = local_17 | cVar1 << 4;
  cVar1 = diag_dtc_nibble(9);
  local_16 = local_16 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(10);
  local_16 = local_16 | bVar2;
  bVar2 = diag_dtc_nibble(0xb);
  local_15 = local_15 | bVar2;
  cVar1 = diag_dtc_nibble(0xc);
  local_14 = local_14 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0xd);
  local_14 = local_14 | bVar2;
  cVar1 = diag_dtc_nibble(0xe);
  local_13 = local_13 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0xf);
  local_13 = local_13 | bVar2;
  cVar1 = diag_dtc_nibble(0x10);
  local_10 = local_10 | cVar1 << 4;
  cVar1 = diag_dtc_nibble(0x11);
  local_e = local_e | cVar1 << 4;
  cVar1 = diag_dtc_nibble(0x12);
  local_d = local_d | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x13);
  local_d = local_d | bVar2;
  cVar1 = diag_dtc_nibble(0x14);
  local_c = local_c | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x15);
  local_c = local_c | bVar2;
  cVar1 = diag_dtc_nibble(0x16);
  local_b = local_b | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x17);
  local_b = local_b | bVar2;
  cVar1 = diag_dtc_nibble(0x18);
  local_a = local_a | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x19);
  local_a = local_a | bVar2;
  cVar1 = diag_dtc_nibble(0x1a);
  local_9 = local_9 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x1b);
  local_9 = local_9 | bVar2;
  cVar1 = diag_dtc_nibble(0x1c);
  local_8 = local_8 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x1d);
  local_8 = local_8 | bVar2;
  cVar1 = diag_dtc_nibble(0x1e);
  local_7 = local_7 | cVar1 << 4;
  bVar2 = diag_dtc_nibble(0x1f);
  local_7 = local_7 | bVar2;
  eeprom_write(0xe2,local_24,0x1e);
  return;
}


/* ---- disassembly ----
ram:000408e2  addi -0x24,sp,sp
ram:000408e6  st.w lp,0x20[sp]
ram:000408ea  mov 0xc6538,r15
ram:000408f0  movea 0x0,sp,r14
ram:000408f4  addi 0x1e,r15,r13
ram:000408f8  LAB_ram_000408f8: ld.b 0x0[r15],r12
ram:000408fc  st.b r12,0x0[r14]
ram:00040900  add 0x1,r15
ram:00040902  add 0x1,r14
ram:00040904  cmp r15,r13
ram:00040906  bne 0x000408f8
ram:00040908  mov 0x0,r6
ram:0004090a  jarl 0x00040cba,lp
ram:0004090e  shl 0x4,r10
ram:00040910  movea 0x0,sp,r11
ram:00040914  addi 0x3,r11,r12
ram:00040918  ld.bu 0x0[r12],r11
ram:0004091c  or r10,r11
ram:0004091e  st.b r11,0x0[r12]
ram:00040922  mov 0x1,r6
ram:00040924  jarl 0x00040cba,lp
ram:00040928  shl 0x4,r10
ram:0004092a  movea 0x0,sp,r11
ram:0004092e  addi 0x4,r11,r12
ram:00040932  ld.bu 0x0[r12],r11
ram:00040936  or r10,r11
ram:00040938  st.b r11,0x0[r12]
ram:0004093c  mov 0x2,r6
ram:0004093e  jarl 0x00040cba,lp
ram:00040942  mov r10,r12
ram:00040944  movea 0x0,sp,r10
ram:00040948  addi 0x4,r10,r11
ram:0004094c  ld.bu 0x0[r11],r10
ram:00040950  or r12,r10
ram:00040952  st.b r10,0x0[r11]
ram:00040956  mov 0x3,r6
ram:00040958  jarl 0x00040cba,lp
ram:0004095c  shl 0x4,r10
ram:0004095e  movea 0x0,sp,r11
ram:00040962  addi 0x9,r11,r12
ram:00040966  ld.bu 0x0[r12],r11
ram:0004096a  or r10,r11
ram:0004096c  st.b r11,0x0[r12]
ram:00040970  mov 0x4,r6
ram:00040972  jarl 0x00040cba,lp
ram:00040976  mov r10,r12
ram:00040978  movea 0x0,sp,r10
ram:0004097c  addi 0x9,r10,r11
ram:00040980  ld.bu 0x0[r11],r10
ram:00040984  or r12,r10
ram:00040986  st.b r10,0x0[r11]
ram:0004098a  mov 0x5,r6
ram:0004098c  jarl 0x00040cba,lp
ram:00040990  shl 0x4,r10
ram:00040992  movea 0x0,sp,r11
ram:00040996  addi 0xa,r11,r12
ram:0004099a  ld.bu 0x0[r12],r11
ram:0004099e  or r10,r11
ram:000409a0  st.b r11,0x0[r12]
ram:000409a4  mov 0x6,r6
ram:000409a6  jarl 0x00040cba,lp
ram:000409aa  mov r10,r12
ram:000409ac  movea 0x0,sp,r10
ram:000409b0  addi 0xa,r10,r11
ram:000409b4  ld.bu 0x0[r11],r10
ram:000409b8  or r12,r10
ram:000409ba  st.b r10,0x0[r11]
ram:000409be  mov 0x7,r6
ram:000409c0  jarl 0x00040cba,lp
ram:000409c4  mov r10,r12
ram:000409c6  movea 0x0,sp,r10
ram:000409ca  addi 0xb,r10,r11
ram:000409ce  ld.bu 0x0[r11],r10
ram:000409d2  or r12,r10
ram:000409d4  st.b r10,0x0[r11]
ram:000409d8  mov 0x8,r6
ram:000409da  jarl 0x00040cba,lp
ram:000409de  shl 0x4,r10
ram:000409e0  movea 0x0,sp,r11
ram:000409e4  addi 0xd,r11,r12
ram:000409e8  ld.bu 0x0[r12],r11
ram:000409ec  or r10,r11
ram:000409ee  st.b r11,0x0[r12]
ram:000409f2  mov 0x9,r6
ram:000409f4  jarl 0x00040cba,lp
ram:000409f8  shl 0x4,r10
ram:000409fa  movea 0x0,sp,r11
ram:000409fe  addi 0xe,r11,r12
ram:00040a02  ld.bu 0x0[r12],r11
ram:00040a06  or r10,r11
ram:00040a08  st.b r11,0x0[r12]
ram:00040a0c  mov 0xa,r6
ram:00040a0e  jarl 0x00040cba,lp
ram:00040a12  mov r10,r12
ram:00040a14  movea 0x0,sp,r10
ram:00040a18  addi 0xe,r10,r11
ram:00040a1c  ld.bu 0x0[r11],r10
ram:00040a20  or r12,r10
ram:00040a22  st.b r10,0x0[r11]
ram:00040a26  mov 0xb,r6
ram:00040a28  jarl 0x00040cba,lp
ram:00040a2c  mov r10,r12
ram:00040a2e  movea 0x0,sp,r10
ram:00040a32  addi 0xf,r10,r11
ram:00040a36  ld.bu 0x0[r11],r10
ram:00040a3a  or r12,r10
ram:00040a3c  st.b r10,0x0[r11]
ram:00040a40  mov 0xc,r6
ram:00040a42  jarl 0x00040cba,lp
ram:00040a46  shl 0x4,r10
ram:00040a48  movea 0x0,sp,r11
ram:00040a4c  addi 0x10,r11,r12
ram:00040a50  ld.bu 0x0[r12],r11
ram:00040a54  or r10,r11
ram:00040a56  st.b r11,0x0[r12]
ram:00040a5a  mov 0xd,r6
ram:00040a5c  jarl 0x00040cba,lp
ram:00040a60  mov r10,r12
ram:00040a62  movea 0x0,sp,r10
ram:00040a66  addi 0x10,r10,r11
ram:00040a6a  ld.bu 0x0[r11],r10
ram:00040a6e  or r12,r10
ram:00040a70  st.b r10,0x0[r11]
ram:00040a74  mov 0xe,r6
ram:00040a76  jarl 0x00040cba,lp
ram:00040a7a  shl 0x4,r10
ram:00040a7c  movea 0x0,sp,r11
ram:00040a80  addi 0x11,r11,r12
ram:00040a84  ld.bu 0x0[r12],r11
ram:00040a88  or r10,r11
ram:00040a8a  st.b r11,0x0[r12]
ram:00040a8e  mov 0xf,r6
ram:00040a90  jarl 0x00040cba,lp
ram:00040a94  mov r10,r12
ram:00040a96  movea 0x0,sp,r10
ram:00040a9a  addi 0x11,r10,r11
ram:00040a9e  ld.bu 0x0[r11],r10
ram:00040aa2  or r12,r10
ram:00040aa4  st.b r10,0x0[r11]
ram:00040aa8  movea 0x10,r0,r6
ram:00040aac  jarl 0x00040cba,lp
ram:00040ab0  shl 0x4,r10
ram:00040ab2  movea 0x0,sp,r11
ram:00040ab6  addi 0x14,r11,r12
ram:00040aba  ld.bu 0x0[r12],r11
ram:00040abe  or r10,r11
ram:00040ac0  st.b r11,0x0[r12]
ram:00040ac4  movea 0x11,r0,r6
ram:00040ac8  jarl 0x00040cba,lp
ram:00040acc  shl 0x4,r10
ram:00040ace  movea 0x0,sp,r11
ram:00040ad2  addi 0x16,r11,r12
ram:00040ad6  ld.bu 0x0[r12],r11
ram:00040ada  or r10,r11
ram:00040adc  st.b r11,0x0[r12]
ram:00040ae0  movea 0x12,r0,r6
ram:00040ae4  jarl 0x00040cba,lp
ram:00040ae8  shl 0x4,r10
ram:00040aea  movea 0x0,sp,r11
ram:00040aee  addi 0x17,r11,r12
ram:00040af2  ld.bu 0x0[r12],r11
ram:00040af6  or r10,r11
ram:00040af8  st.b r11,0x0[r12]
ram:00040afc  movea 0x13,r0,r6
ram:00040b00  jarl 0x00040cba,lp
ram:00040b04  mov r10,r12
ram:00040b06  movea 0x0,sp,r10
ram:00040b0a  addi 0x17,r10,r11
ram:00040b0e  ld.bu 0x0[r11],r10
ram:00040b12  or r12,r10
ram:00040b14  st.b r10,0x0[r11]
ram:00040b18  movea 0x14,r0,r6
ram:00040b1c  jarl 0x00040cba,lp
ram:00040b20  shl 0x4,r10
ram:00040b22  movea 0x0,sp,r11
ram:00040b26  addi 0x18,r11,r12
ram:00040b2a  ld.bu 0x0[r12],r11
ram:00040b2e  or r10,r11
ram:00040b30  st.b r11,0x0[r12]
ram:00040b34  movea 0x15,r0,r6
ram:00040b38  jarl 0x00040cba,lp
ram:00040b3c  mov r10,r12
ram:00040b3e  movea 0x0,sp,r10
ram:00040b42  addi 0x18,r10,r11
ram:00040b46  ld.bu 0x0[r11],r10
ram:00040b4a  or r12,r10
ram:00040b4c  st.b r10,0x0[r11]
ram:00040b50  movea 0x16,r0,r6
ram:00040b54  jarl 0x00040cba,lp
ram:00040b58  shl 0x4,r10
ram:00040b5a  movea 0x0,sp,r11
ram:00040b5e  addi 0x19,r11,r12
ram:00040b62  ld.bu 0x0[r12],r11
ram:00040b66  or r10,r11
ram:00040b68  st.b r11,0x0[r12]
ram:00040b6c  movea 0x17,r0,r6
ram:00040b70  jarl 0x00040cba,lp
ram:00040b74  mov r10,r12
ram:00040b76  movea 0x0,sp,r10
ram:00040b7a  addi 0x19,r10,r11
ram:00040b7e  ld.bu 0x0[r11],r10
ram:00040b82  or r12,r10
ram:00040b84  st.b r10,0x0[r11]
ram:00040b88  movea 0x18,r0,r6
ram:00040b8c  jarl 0x00040cba,lp
ram:00040b90  shl 0x4,r10
ram:00040b92  movea 0x0,sp,r11
ram:00040b96  addi 0x1a,r11,r12
ram:00040b9a  ld.bu 0x0[r12],r11
ram:00040b9e  or r10,r11
ram:00040ba0  st.b r11,0x0[r12]
ram:00040ba4  movea 0x19,r0,r6
ram:00040ba8  jarl 0x00040cba,lp
ram:00040bac  mov r10,r12
ram:00040bae  movea 0x0,sp,r10
ram:00040bb2  addi 0x1a,r10,r11
ram:00040bb6  ld.bu 0x0[r11],r10
ram:00040bba  or r12,r10
ram:00040bbc  st.b r10,0x0[r11]
ram:00040bc0  movea 0x1a,r0,r6
ram:00040bc4  jarl 0x00040cba,lp
ram:00040bc8  shl 0x4,r10
ram:00040bca  movea 0x0,sp,r11
ram:00040bce  addi 0x1b,r11,r12
ram:00040bd2  ld.bu 0x0[r12],r11
ram:00040bd6  or r10,r11
ram:00040bd8  st.b r11,0x0[r12]
ram:00040bdc  movea 0x1b,r0,r6
ram:00040be0  jarl 0x00040cba,lp
ram:00040be4  mov r10,r12
ram:00040be6  movea 0x0,sp,r10
ram:00040bea  addi 0x1b,r10,r11
ram:00040bee  ld.bu 0x0[r11],r10
ram:00040bf2  or r12,r10
ram:00040bf4  st.b r10,0x0[r11]
ram:00040bf8  movea 0x1c,r0,r6
ram:00040bfc  jarl 0x00040cba,lp
ram:00040c00  shl 0x4,r10
ram:00040c02  movea 0x0,sp,r11
ram:00040c06  addi 0x1c,r11,r12
ram:00040c0a  ld.bu 0x0[r12],r11
ram:00040c0e  or r10,r11
ram:00040c10  st.b r11,0x0[r12]
ram:00040c14  movea 0x1d,r0,r6
ram:00040c18  jarl 0x00040cba,lp
ram:00040c1c  mov r10,r12
ram:00040c1e  movea 0x0,sp,r10
ram:00040c22  addi 0x1c,r10,r11
ram:00040c26  ld.bu 0x0[r11],r10
ram:00040c2a  or r12,r10
ram:00040c2c  st.b r10,0x0[r11]
ram:00040c30  movea 0x1e,r0,r6
ram:00040c34  jarl 0x00040cba,lp
ram:00040c38  shl 0x4,r10
ram:00040c3a  movea 0x0,sp,r11
ram:00040c3e  addi 0x1d,r11,r12
ram:00040c42  ld.bu 0x0[r12],r11
ram:00040c46  or r10,r11
ram:00040c48  st.b r11,0x0[r12]
ram:00040c4c  movea 0x1f,r0,r6
ram:00040c50  jarl 0x00040cba,lp
ram:00040c54  mov r10,r12
ram:00040c56  movea 0x0,sp,r10
ram:00040c5a  addi 0x1d,r10,r11
ram:00040c5e  ld.bu 0x0[r11],r10
ram:00040c62  or r12,r10
ram:00040c64  st.b r10,0x0[r11]
ram:00040c68  movea 0xe2,r0,r6
ram:00040c6c  movea 0x0,sp,r7
ram:00040c70  movea 0x1e,r0,r8
ram:00040c74  jarl 0x00069156,lp
ram:00040c78  ld.w 0x20[sp],lp
ram:00040c7c  addi 0x24,sp,sp
ram:00040c80  jmp [lp]
*/
