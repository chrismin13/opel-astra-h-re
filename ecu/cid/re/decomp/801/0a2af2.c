// Key_RememberForTest @ ram:000a2af2  (520 bytes)

/* Sets the DPID bit of the key */

void Key_RememberForTest(byte *param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if ((*param_1 & 0xc) == 0) {
    bVar1 = param_1[1];
    if (bVar1 < 0x81) {
      if (bVar1 < 0x6c) {
        if (bVar1 == 1) {
          DAT_ram_010c2410 = DAT_ram_010c2410 | 0x20;
        }
        else if (bVar1 == 0x17) {
          key_seen_bits = key_seen_bits | 0x20;
        }
        else if (bVar1 == 0x6b) {
          key_seen_bits = key_seen_bits | 4;
        }
      }
      else if (bVar1 < 0x6d) {
        iVar2 = cfg_e0_bit0();
        if (iVar2 != 0) {
          key_seen_bits = key_seen_bits | 2;
        }
      }
      else if (bVar1 == 0x6d) {
        iVar2 = cfg_e0_bit0();
        if (iVar2 != 0) {
          key_seen_bits = key_seen_bits | 1;
        }
      }
      else if ((bVar1 == 0x6f) && (iVar2 = cfg_e0_bit0(), iVar2 != 0)) {
        key_seen_bits = key_seen_bits | 4;
      }
    }
    else if (bVar1 < 0x92) {
      if (bVar1 < 0x82) {
        DAT_ram_010c240f = DAT_ram_010c240f | 1;
      }
      else if (bVar1 == 0x82) {
        DAT_ram_010c240f = DAT_ram_010c240f | 2;
      }
      else if (bVar1 == 0x84) {
        DAT_ram_010c240f = DAT_ram_010c240f | 0x10;
      }
      else if (bVar1 == 0x91) {
        DAT_ram_010c2410 = DAT_ram_010c2410 | 1;
      }
    }
    else if (bVar1 == 0x92) {
      DAT_ram_010c2410 = DAT_ram_010c2410 | 2;
    }
    else if (bVar1 == 0xe0) {
      DAT_ram_010c2410 = DAT_ram_010c2410 | 0x10;
    }
    else if (bVar1 == 0xfe) {
      DAT_ram_010c2410 = DAT_ram_010c2410 | 0x80;
    }
    else if (bVar1 == 0xff) {
      DAT_ram_010c2410 = DAT_ram_010c2410 | 0x40;
    }
  }
  else if (((int)(char)*param_1 & 0xfU) >> 2 == 2) {
    bVar3 = -1 < (char)param_1[2];
    bVar1 = param_1[1];
    if (bVar1 == 0x16) {
      if (bVar3) {
        key_seen_bits = key_seen_bits | 0x10;
      }
      else {
        key_seen_bits = key_seen_bits | 8;
      }
    }
    else if (bVar1 == 0x6a) {
      if (bVar3) {
        key_seen_bits = key_seen_bits | 2;
      }
      else {
        key_seen_bits = key_seen_bits | 1;
      }
    }
    else if (bVar1 == 0x83) {
      if (bVar3) {
        DAT_ram_010c240f = DAT_ram_010c240f | 4;
      }
      else {
        DAT_ram_010c240f = DAT_ram_010c240f | 8;
      }
    }
    else if (bVar1 == 0x93) {
      if (bVar3) {
        DAT_ram_010c2410 = DAT_ram_010c2410 | 8;
      }
      else {
        DAT_ram_010c2410 = DAT_ram_010c2410 | 4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a2af2  add -0x4,sp
ram:000a2af4  st.w lp,0x0[sp]
ram:000a2af8  mov 0x0,r10
ram:000a2afa  ld.b 0x0[r6],r17
ram:000a2afe  andi 0xc,r17,r17
ram:000a2b02  cmp r0,r17
ram:000a2b04  be 0x000a2b0a
ram:000a2b06  jr 0x000a2c50
ram:000a2b0a  LAB_ram_000a2b0a: ld.bu 0x1[r6],r10
ram:000a2b0e  movea 0x81,r0,r18
ram:000a2b12  cmp r18,r10
ram:000a2b14  bnc 0x000a2b52
ram:000a2b16  movea 0x6c,r0,r18
ram:000a2b1a  cmp r18,r10
ram:000a2b1c  bnc 0x000a2b38
ram:000a2b1e  cmp 0x1,r10
ram:000a2b20  be 0x000a2bfc
ram:000a2b22  movea 0x17,r0,r18
ram:000a2b26  cmp r18,r10
ram:000a2b28  be 0x000a2ba8
ram:000a2b2a  movea 0x6b,r0,r18
ram:000a2b2e  cmp r18,r10
ram:000a2b30  be 0x000a2b36
ram:000a2b32  jr 0x000a2cf2
ram:000a2b36  LAB_ram_000a2b36: br 0x000a2b9c
ram:000a2b38  LAB_ram_000a2b38: movea 0x6d,r0,r18
ram:000a2b3c  cmp r18,r10
ram:000a2b3e  bc 0x000a2c2c
ram:000a2b40  bne 0x000a2b46
ram:000a2b42  jr 0x000a2c3e
ram:000a2b46  LAB_ram_000a2b46: movea 0x6f,r0,r18
ram:000a2b4a  cmp r18,r10
ram:000a2b4c  be 0x000a2c1a
ram:000a2b4e  jr 0x000a2cf2
ram:000a2b52  LAB_ram_000a2b52: movea 0x92,r0,r18
ram:000a2b56  cmp r18,r10
ram:000a2b58  bnc 0x000a2b78
ram:000a2b5a  movea 0x82,r0,r18
ram:000a2b5e  cmp r18,r10
ram:000a2b60  bc 0x000a2bb4
ram:000a2b62  be 0x000a2bc0
ram:000a2b64  movea 0x84,r0,r18
ram:000a2b68  cmp r18,r10
ram:000a2b6a  be 0x000a2bcc
ram:000a2b6c  movea 0x91,r0,r18
ram:000a2b70  cmp r18,r10
ram:000a2b72  be 0x000a2bd8
ram:000a2b74  jr 0x000a2cf2
ram:000a2b78  LAB_ram_000a2b78: movea 0x92,r0,r18
ram:000a2b7c  cmp r18,r10
ram:000a2b7e  be 0x000a2be4
ram:000a2b80  movea 0xe0,r0,r18
ram:000a2b84  cmp r18,r10
ram:000a2b86  be 0x000a2bf0
ram:000a2b88  movea 0xfe,r0,r18
ram:000a2b8c  cmp r18,r10
ram:000a2b8e  be 0x000a2c10
ram:000a2b90  movea 0xff,r0,r18
ram:000a2b94  cmp r18,r10
ram:000a2b96  be 0x000a2c06
ram:000a2b98  jr 0x000a2cf2
ram:000a2b9c  LAB_ram_000a2b9c: movhi 0x10c,r0,r1
ram:000a2ba0  set1 0x2,0x240e[r1]
ram:000a2ba4  jr 0x000a2cf2
ram:000a2ba8  LAB_ram_000a2ba8: movhi 0x10c,r0,r1
ram:000a2bac  set1 0x5,0x240e[r1]
ram:000a2bb0  jr 0x000a2cf2
ram:000a2bb4  LAB_ram_000a2bb4: movhi 0x10c,r0,r1
ram:000a2bb8  set1 0x0,0x240f[r1]
ram:000a2bbc  jr 0x000a2cf2
ram:000a2bc0  LAB_ram_000a2bc0: movhi 0x10c,r0,r1
ram:000a2bc4  set1 0x1,0x240f[r1]
ram:000a2bc8  jr 0x000a2cf2
ram:000a2bcc  LAB_ram_000a2bcc: movhi 0x10c,r0,r1
ram:000a2bd0  set1 0x4,0x240f[r1]
ram:000a2bd4  jr 0x000a2cf2
ram:000a2bd8  LAB_ram_000a2bd8: movhi 0x10c,r0,r1
ram:000a2bdc  set1 0x0,0x2410[r1]
ram:000a2be0  jr 0x000a2cf2
ram:000a2be4  LAB_ram_000a2be4: movhi 0x10c,r0,r1
ram:000a2be8  set1 0x1,0x2410[r1]
ram:000a2bec  jr 0x000a2cf2
ram:000a2bf0  LAB_ram_000a2bf0: movhi 0x10c,r0,r1
ram:000a2bf4  set1 0x4,0x2410[r1]
ram:000a2bf8  jr 0x000a2cf2
ram:000a2bfc  LAB_ram_000a2bfc: movhi 0x10c,r0,r1
ram:000a2c00  set1 0x5,0x2410[r1]
ram:000a2c04  br 0x000a2cf2
ram:000a2c06  LAB_ram_000a2c06: movhi 0x10c,r0,r1
ram:000a2c0a  set1 0x6,0x2410[r1]
ram:000a2c0e  br 0x000a2cf2
ram:000a2c10  LAB_ram_000a2c10: movhi 0x10c,r0,r1
ram:000a2c14  set1 0x7,0x2410[r1]
ram:000a2c18  br 0x000a2cf2
ram:000a2c1a  LAB_ram_000a2c1a: jarl 0x000392aa,lp
ram:000a2c1e  cmp r0,r10
ram:000a2c20  be 0x000a2cf2
ram:000a2c22  movhi 0x10c,r0,r1
ram:000a2c26  set1 0x2,0x240e[r1]
ram:000a2c2a  br 0x000a2cf2
ram:000a2c2c  LAB_ram_000a2c2c: jarl 0x000392aa,lp
ram:000a2c30  cmp r0,r10
ram:000a2c32  be 0x000a2cf2
ram:000a2c34  movhi 0x10c,r0,r1
ram:000a2c38  set1 0x1,0x240e[r1]
ram:000a2c3c  br 0x000a2cf2
ram:000a2c3e  LAB_ram_000a2c3e: jarl 0x000392aa,lp
ram:000a2c42  cmp r0,r10
ram:000a2c44  be 0x000a2cf2
ram:000a2c46  movhi 0x10c,r0,r1
ram:000a2c4a  set1 0x0,0x240e[r1]
ram:000a2c4e  br 0x000a2cf2
ram:000a2c50  LAB_ram_000a2c50: ld.b 0x0[r6],r16
ram:000a2c54  shl 0x1c,r16
ram:000a2c56  shr 0x1e,r16
ram:000a2c58  cmp 0x2,r16
ram:000a2c5a  bne 0x000a2cf2
ram:000a2c5c  ld.b 0x2[r6],r15
ram:000a2c60  mov r15,r14
ram:000a2c62  cmp r0,r14
ram:000a2c64  bge 0x000a2c68
ram:000a2c66  mov 0x1,r10
ram:000a2c68  LAB_ram_000a2c68: ld.bu 0x1[r6],r11
ram:000a2c6c  movea 0x16,r0,r18
ram:000a2c70  cmp r18,r11
ram:000a2c72  be 0x000a2ca8
ram:000a2c74  movea 0x6a,r0,r18
ram:000a2c78  cmp r18,r11
ram:000a2c7a  be 0x000a2c8e
ram:000a2c7c  movea 0x83,r0,r18
ram:000a2c80  cmp r18,r11
ram:000a2c82  be 0x000a2cc2
ram:000a2c84  movea 0x93,r0,r18
ram:000a2c88  cmp r18,r11
ram:000a2c8a  be 0x000a2cdc
ram:000a2c8c  br 0x000a2cf2
ram:000a2c8e  LAB_ram_000a2c8e: mov r10,r13
ram:000a2c90  cmp r0,r13
ram:000a2c92  be 0x000a2c9e
ram:000a2c94  movhi 0x10c,r0,r1
ram:000a2c98  set1 0x0,0x240e[r1]
ram:000a2c9c  br 0x000a2cf2
ram:000a2c9e  LAB_ram_000a2c9e: movhi 0x10c,r0,r1
ram:000a2ca2  set1 0x1,0x240e[r1]
ram:000a2ca6  br 0x000a2cf2
ram:000a2ca8  LAB_ram_000a2ca8: mov r10,r12
ram:000a2caa  cmp r0,r12
ram:000a2cac  be 0x000a2cb8
ram:000a2cae  movhi 0x10c,r0,r1
ram:000a2cb2  set1 0x3,0x240e[r1]
ram:000a2cb6  br 0x000a2cf2
ram:000a2cb8  LAB_ram_000a2cb8: movhi 0x10c,r0,r1
ram:000a2cbc  set1 0x4,0x240e[r1]
ram:000a2cc0  br 0x000a2cf2
ram:000a2cc2  LAB_ram_000a2cc2: mov r10,r11
ram:000a2cc4  cmp r0,r11
ram:000a2cc6  be 0x000a2cd2
ram:000a2cc8  movhi 0x10c,r0,r1
ram:000a2ccc  set1 0x3,0x240f[r1]
ram:000a2cd0  br 0x000a2cf2
ram:000a2cd2  LAB_ram_000a2cd2: movhi 0x10c,r0,r1
ram:000a2cd6  set1 0x2,0x240f[r1]
ram:000a2cda  br 0x000a2cf2
ram:000a2cdc  LAB_ram_000a2cdc: cmp r0,r10
ram:000a2cde  be 0x000a2cea
ram:000a2ce0  movhi 0x10c,r0,r1
ram:000a2ce4  set1 0x2,0x2410[r1]
ram:000a2ce8  br 0x000a2cf2
ram:000a2cea  LAB_ram_000a2cea: movhi 0x10c,r0,r1
ram:000a2cee  set1 0x3,0x2410[r1]
ram:000a2cf2  LAB_ram_000a2cf2: ld.w 0x0[sp],lp
ram:000a2cf6  add 0x4,sp
ram:000a2cf8  jmp [lp]
*/
