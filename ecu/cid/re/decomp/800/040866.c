// diag_build_dtc_status_block @ ram:00040866  (928 bytes)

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
  puVar4 = &DAT_ram_000c565c;
  do {
    *pbVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (puVar4 != &DAT_ram_000c567a);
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
ram:00040866  addi -0x24,sp,sp
ram:0004086a  st.w lp,0x20[sp]
ram:0004086e  mov 0xc565c,r15
ram:00040874  movea 0x0,sp,r14
ram:00040878  addi 0x1e,r15,r13
ram:0004087c  LAB_ram_0004087c: ld.b 0x0[r15],r12
ram:00040880  st.b r12,0x0[r14]
ram:00040884  add 0x1,r15
ram:00040886  add 0x1,r14
ram:00040888  cmp r15,r13
ram:0004088a  bne 0x0004087c
ram:0004088c  mov 0x0,r6
ram:0004088e  jarl 0x00040c3e,lp
ram:00040892  shl 0x4,r10
ram:00040894  movea 0x0,sp,r11
ram:00040898  addi 0x3,r11,r12
ram:0004089c  ld.bu 0x0[r12],r11
ram:000408a0  or r10,r11
ram:000408a2  st.b r11,0x0[r12]
ram:000408a6  mov 0x1,r6
ram:000408a8  jarl 0x00040c3e,lp
ram:000408ac  shl 0x4,r10
ram:000408ae  movea 0x0,sp,r11
ram:000408b2  addi 0x4,r11,r12
ram:000408b6  ld.bu 0x0[r12],r11
ram:000408ba  or r10,r11
ram:000408bc  st.b r11,0x0[r12]
ram:000408c0  mov 0x2,r6
ram:000408c2  jarl 0x00040c3e,lp
ram:000408c6  mov r10,r12
ram:000408c8  movea 0x0,sp,r10
ram:000408cc  addi 0x4,r10,r11
ram:000408d0  ld.bu 0x0[r11],r10
ram:000408d4  or r12,r10
ram:000408d6  st.b r10,0x0[r11]
ram:000408da  mov 0x3,r6
ram:000408dc  jarl 0x00040c3e,lp
ram:000408e0  shl 0x4,r10
ram:000408e2  movea 0x0,sp,r11
ram:000408e6  addi 0x9,r11,r12
ram:000408ea  ld.bu 0x0[r12],r11
ram:000408ee  or r10,r11
ram:000408f0  st.b r11,0x0[r12]
ram:000408f4  mov 0x4,r6
ram:000408f6  jarl 0x00040c3e,lp
ram:000408fa  mov r10,r12
ram:000408fc  movea 0x0,sp,r10
ram:00040900  addi 0x9,r10,r11
ram:00040904  ld.bu 0x0[r11],r10
ram:00040908  or r12,r10
ram:0004090a  st.b r10,0x0[r11]
ram:0004090e  mov 0x5,r6
ram:00040910  jarl 0x00040c3e,lp
ram:00040914  shl 0x4,r10
ram:00040916  movea 0x0,sp,r11
ram:0004091a  addi 0xa,r11,r12
ram:0004091e  ld.bu 0x0[r12],r11
ram:00040922  or r10,r11
ram:00040924  st.b r11,0x0[r12]
ram:00040928  mov 0x6,r6
ram:0004092a  jarl 0x00040c3e,lp
ram:0004092e  mov r10,r12
ram:00040930  movea 0x0,sp,r10
ram:00040934  addi 0xa,r10,r11
ram:00040938  ld.bu 0x0[r11],r10
ram:0004093c  or r12,r10
ram:0004093e  st.b r10,0x0[r11]
ram:00040942  mov 0x7,r6
ram:00040944  jarl 0x00040c3e,lp
ram:00040948  mov r10,r12
ram:0004094a  movea 0x0,sp,r10
ram:0004094e  addi 0xb,r10,r11
ram:00040952  ld.bu 0x0[r11],r10
ram:00040956  or r12,r10
ram:00040958  st.b r10,0x0[r11]
ram:0004095c  mov 0x8,r6
ram:0004095e  jarl 0x00040c3e,lp
ram:00040962  shl 0x4,r10
ram:00040964  movea 0x0,sp,r11
ram:00040968  addi 0xd,r11,r12
ram:0004096c  ld.bu 0x0[r12],r11
ram:00040970  or r10,r11
ram:00040972  st.b r11,0x0[r12]
ram:00040976  mov 0x9,r6
ram:00040978  jarl 0x00040c3e,lp
ram:0004097c  shl 0x4,r10
ram:0004097e  movea 0x0,sp,r11
ram:00040982  addi 0xe,r11,r12
ram:00040986  ld.bu 0x0[r12],r11
ram:0004098a  or r10,r11
ram:0004098c  st.b r11,0x0[r12]
ram:00040990  mov 0xa,r6
ram:00040992  jarl 0x00040c3e,lp
ram:00040996  mov r10,r12
ram:00040998  movea 0x0,sp,r10
ram:0004099c  addi 0xe,r10,r11
ram:000409a0  ld.bu 0x0[r11],r10
ram:000409a4  or r12,r10
ram:000409a6  st.b r10,0x0[r11]
ram:000409aa  mov 0xb,r6
ram:000409ac  jarl 0x00040c3e,lp
ram:000409b0  mov r10,r12
ram:000409b2  movea 0x0,sp,r10
ram:000409b6  addi 0xf,r10,r11
ram:000409ba  ld.bu 0x0[r11],r10
ram:000409be  or r12,r10
ram:000409c0  st.b r10,0x0[r11]
ram:000409c4  mov 0xc,r6
ram:000409c6  jarl 0x00040c3e,lp
ram:000409ca  shl 0x4,r10
ram:000409cc  movea 0x0,sp,r11
ram:000409d0  addi 0x10,r11,r12
ram:000409d4  ld.bu 0x0[r12],r11
ram:000409d8  or r10,r11
ram:000409da  st.b r11,0x0[r12]
ram:000409de  mov 0xd,r6
ram:000409e0  jarl 0x00040c3e,lp
ram:000409e4  mov r10,r12
ram:000409e6  movea 0x0,sp,r10
ram:000409ea  addi 0x10,r10,r11
ram:000409ee  ld.bu 0x0[r11],r10
ram:000409f2  or r12,r10
ram:000409f4  st.b r10,0x0[r11]
ram:000409f8  mov 0xe,r6
ram:000409fa  jarl 0x00040c3e,lp
ram:000409fe  shl 0x4,r10
ram:00040a00  movea 0x0,sp,r11
ram:00040a04  addi 0x11,r11,r12
ram:00040a08  ld.bu 0x0[r12],r11
ram:00040a0c  or r10,r11
ram:00040a0e  st.b r11,0x0[r12]
ram:00040a12  mov 0xf,r6
ram:00040a14  jarl 0x00040c3e,lp
ram:00040a18  mov r10,r12
ram:00040a1a  movea 0x0,sp,r10
ram:00040a1e  addi 0x11,r10,r11
ram:00040a22  ld.bu 0x0[r11],r10
ram:00040a26  or r12,r10
ram:00040a28  st.b r10,0x0[r11]
ram:00040a2c  movea 0x10,r0,r6
ram:00040a30  jarl 0x00040c3e,lp
ram:00040a34  shl 0x4,r10
ram:00040a36  movea 0x0,sp,r11
ram:00040a3a  addi 0x14,r11,r12
ram:00040a3e  ld.bu 0x0[r12],r11
ram:00040a42  or r10,r11
ram:00040a44  st.b r11,0x0[r12]
ram:00040a48  movea 0x11,r0,r6
ram:00040a4c  jarl 0x00040c3e,lp
ram:00040a50  shl 0x4,r10
ram:00040a52  movea 0x0,sp,r11
ram:00040a56  addi 0x16,r11,r12
ram:00040a5a  ld.bu 0x0[r12],r11
ram:00040a5e  or r10,r11
ram:00040a60  st.b r11,0x0[r12]
ram:00040a64  movea 0x12,r0,r6
ram:00040a68  jarl 0x00040c3e,lp
ram:00040a6c  shl 0x4,r10
ram:00040a6e  movea 0x0,sp,r11
ram:00040a72  addi 0x17,r11,r12
ram:00040a76  ld.bu 0x0[r12],r11
ram:00040a7a  or r10,r11
ram:00040a7c  st.b r11,0x0[r12]
ram:00040a80  movea 0x13,r0,r6
ram:00040a84  jarl 0x00040c3e,lp
ram:00040a88  mov r10,r12
ram:00040a8a  movea 0x0,sp,r10
ram:00040a8e  addi 0x17,r10,r11
ram:00040a92  ld.bu 0x0[r11],r10
ram:00040a96  or r12,r10
ram:00040a98  st.b r10,0x0[r11]
ram:00040a9c  movea 0x14,r0,r6
ram:00040aa0  jarl 0x00040c3e,lp
ram:00040aa4  shl 0x4,r10
ram:00040aa6  movea 0x0,sp,r11
ram:00040aaa  addi 0x18,r11,r12
ram:00040aae  ld.bu 0x0[r12],r11
ram:00040ab2  or r10,r11
ram:00040ab4  st.b r11,0x0[r12]
ram:00040ab8  movea 0x15,r0,r6
ram:00040abc  jarl 0x00040c3e,lp
ram:00040ac0  mov r10,r12
ram:00040ac2  movea 0x0,sp,r10
ram:00040ac6  addi 0x18,r10,r11
ram:00040aca  ld.bu 0x0[r11],r10
ram:00040ace  or r12,r10
ram:00040ad0  st.b r10,0x0[r11]
ram:00040ad4  movea 0x16,r0,r6
ram:00040ad8  jarl 0x00040c3e,lp
ram:00040adc  shl 0x4,r10
ram:00040ade  movea 0x0,sp,r11
ram:00040ae2  addi 0x19,r11,r12
ram:00040ae6  ld.bu 0x0[r12],r11
ram:00040aea  or r10,r11
ram:00040aec  st.b r11,0x0[r12]
ram:00040af0  movea 0x17,r0,r6
ram:00040af4  jarl 0x00040c3e,lp
ram:00040af8  mov r10,r12
ram:00040afa  movea 0x0,sp,r10
ram:00040afe  addi 0x19,r10,r11
ram:00040b02  ld.bu 0x0[r11],r10
ram:00040b06  or r12,r10
ram:00040b08  st.b r10,0x0[r11]
ram:00040b0c  movea 0x18,r0,r6
ram:00040b10  jarl 0x00040c3e,lp
ram:00040b14  shl 0x4,r10
ram:00040b16  movea 0x0,sp,r11
ram:00040b1a  addi 0x1a,r11,r12
ram:00040b1e  ld.bu 0x0[r12],r11
ram:00040b22  or r10,r11
ram:00040b24  st.b r11,0x0[r12]
ram:00040b28  movea 0x19,r0,r6
ram:00040b2c  jarl 0x00040c3e,lp
ram:00040b30  mov r10,r12
ram:00040b32  movea 0x0,sp,r10
ram:00040b36  addi 0x1a,r10,r11
ram:00040b3a  ld.bu 0x0[r11],r10
ram:00040b3e  or r12,r10
ram:00040b40  st.b r10,0x0[r11]
ram:00040b44  movea 0x1a,r0,r6
ram:00040b48  jarl 0x00040c3e,lp
ram:00040b4c  shl 0x4,r10
ram:00040b4e  movea 0x0,sp,r11
ram:00040b52  addi 0x1b,r11,r12
ram:00040b56  ld.bu 0x0[r12],r11
ram:00040b5a  or r10,r11
ram:00040b5c  st.b r11,0x0[r12]
ram:00040b60  movea 0x1b,r0,r6
ram:00040b64  jarl 0x00040c3e,lp
ram:00040b68  mov r10,r12
ram:00040b6a  movea 0x0,sp,r10
ram:00040b6e  addi 0x1b,r10,r11
ram:00040b72  ld.bu 0x0[r11],r10
ram:00040b76  or r12,r10
ram:00040b78  st.b r10,0x0[r11]
ram:00040b7c  movea 0x1c,r0,r6
ram:00040b80  jarl 0x00040c3e,lp
ram:00040b84  shl 0x4,r10
ram:00040b86  movea 0x0,sp,r11
ram:00040b8a  addi 0x1c,r11,r12
ram:00040b8e  ld.bu 0x0[r12],r11
ram:00040b92  or r10,r11
ram:00040b94  st.b r11,0x0[r12]
ram:00040b98  movea 0x1d,r0,r6
ram:00040b9c  jarl 0x00040c3e,lp
ram:00040ba0  mov r10,r12
ram:00040ba2  movea 0x0,sp,r10
ram:00040ba6  addi 0x1c,r10,r11
ram:00040baa  ld.bu 0x0[r11],r10
ram:00040bae  or r12,r10
ram:00040bb0  st.b r10,0x0[r11]
ram:00040bb4  movea 0x1e,r0,r6
ram:00040bb8  jarl 0x00040c3e,lp
ram:00040bbc  shl 0x4,r10
ram:00040bbe  movea 0x0,sp,r11
ram:00040bc2  addi 0x1d,r11,r12
ram:00040bc6  ld.bu 0x0[r12],r11
ram:00040bca  or r10,r11
ram:00040bcc  st.b r11,0x0[r12]
ram:00040bd0  movea 0x1f,r0,r6
ram:00040bd4  jarl 0x00040c3e,lp
ram:00040bd8  mov r10,r12
ram:00040bda  movea 0x0,sp,r10
ram:00040bde  addi 0x1d,r10,r11
ram:00040be2  ld.bu 0x0[r11],r10
ram:00040be6  or r12,r10
ram:00040be8  st.b r10,0x0[r11]
ram:00040bec  movea 0xe2,r0,r6
ram:00040bf0  movea 0x0,sp,r7
ram:00040bf4  movea 0x1e,r0,r8
ram:00040bf8  jarl 0x0006904e,lp
ram:00040bfc  ld.w 0x20[sp],lp
ram:00040c00  addi 0x24,sp,sp
ram:00040c04  jmp [lp]
*/
