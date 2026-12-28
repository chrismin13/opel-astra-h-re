// Key_RememberForTest @ ram:000a1c40  (520 bytes)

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
          DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 0x20;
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
        DAT_ram_010c1ae7 = DAT_ram_010c1ae7 | 1;
      }
      else if (bVar1 == 0x82) {
        DAT_ram_010c1ae7 = DAT_ram_010c1ae7 | 2;
      }
      else if (bVar1 == 0x84) {
        DAT_ram_010c1ae7 = DAT_ram_010c1ae7 | 0x10;
      }
      else if (bVar1 == 0x91) {
        DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 1;
      }
    }
    else if (bVar1 == 0x92) {
      DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 2;
    }
    else if (bVar1 == 0xe0) {
      DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 0x10;
    }
    else if (bVar1 == 0xfe) {
      DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 0x80;
    }
    else if (bVar1 == 0xff) {
      DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 0x40;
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
        DAT_ram_010c1ae7 = DAT_ram_010c1ae7 | 4;
      }
      else {
        DAT_ram_010c1ae7 = DAT_ram_010c1ae7 | 8;
      }
    }
    else if (bVar1 == 0x93) {
      if (bVar3) {
        DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 8;
      }
      else {
        DAT_ram_010c1ae8 = DAT_ram_010c1ae8 | 4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a1c40  add -0x4,sp
ram:000a1c42  st.w lp,0x0[sp]
ram:000a1c46  mov 0x0,r10
ram:000a1c48  ld.b 0x0[r6],r17
ram:000a1c4c  andi 0xc,r17,r17
ram:000a1c50  cmp r0,r17
ram:000a1c52  be 0x000a1c58
ram:000a1c54  jr 0x000a1d9e
ram:000a1c58  LAB_ram_000a1c58: ld.bu 0x1[r6],r10
ram:000a1c5c  movea 0x81,r0,r18
ram:000a1c60  cmp r18,r10
ram:000a1c62  bnc 0x000a1ca0
ram:000a1c64  movea 0x6c,r0,r18
ram:000a1c68  cmp r18,r10
ram:000a1c6a  bnc 0x000a1c86
ram:000a1c6c  cmp 0x1,r10
ram:000a1c6e  be 0x000a1d4a
ram:000a1c70  movea 0x17,r0,r18
ram:000a1c74  cmp r18,r10
ram:000a1c76  be 0x000a1cf6
ram:000a1c78  movea 0x6b,r0,r18
ram:000a1c7c  cmp r18,r10
ram:000a1c7e  be 0x000a1c84
ram:000a1c80  jr 0x000a1e40
ram:000a1c84  LAB_ram_000a1c84: br 0x000a1cea
ram:000a1c86  LAB_ram_000a1c86: movea 0x6d,r0,r18
ram:000a1c8a  cmp r18,r10
ram:000a1c8c  bc 0x000a1d7a
ram:000a1c8e  bne 0x000a1c94
ram:000a1c90  jr 0x000a1d8c
ram:000a1c94  LAB_ram_000a1c94: movea 0x6f,r0,r18
ram:000a1c98  cmp r18,r10
ram:000a1c9a  be 0x000a1d68
ram:000a1c9c  jr 0x000a1e40
ram:000a1ca0  LAB_ram_000a1ca0: movea 0x92,r0,r18
ram:000a1ca4  cmp r18,r10
ram:000a1ca6  bnc 0x000a1cc6
ram:000a1ca8  movea 0x82,r0,r18
ram:000a1cac  cmp r18,r10
ram:000a1cae  bc 0x000a1d02
ram:000a1cb0  be 0x000a1d0e
ram:000a1cb2  movea 0x84,r0,r18
ram:000a1cb6  cmp r18,r10
ram:000a1cb8  be 0x000a1d1a
ram:000a1cba  movea 0x91,r0,r18
ram:000a1cbe  cmp r18,r10
ram:000a1cc0  be 0x000a1d26
ram:000a1cc2  jr 0x000a1e40
ram:000a1cc6  LAB_ram_000a1cc6: movea 0x92,r0,r18
ram:000a1cca  cmp r18,r10
ram:000a1ccc  be 0x000a1d32
ram:000a1cce  movea 0xe0,r0,r18
ram:000a1cd2  cmp r18,r10
ram:000a1cd4  be 0x000a1d3e
ram:000a1cd6  movea 0xfe,r0,r18
ram:000a1cda  cmp r18,r10
ram:000a1cdc  be 0x000a1d5e
ram:000a1cde  movea 0xff,r0,r18
ram:000a1ce2  cmp r18,r10
ram:000a1ce4  be 0x000a1d54
ram:000a1ce6  jr 0x000a1e40
ram:000a1cea  LAB_ram_000a1cea: movhi 0x10c,r0,r1
ram:000a1cee  set1 0x2,0x1ae6[r1]
ram:000a1cf2  jr 0x000a1e40
ram:000a1cf6  LAB_ram_000a1cf6: movhi 0x10c,r0,r1
ram:000a1cfa  set1 0x5,0x1ae6[r1]
ram:000a1cfe  jr 0x000a1e40
ram:000a1d02  LAB_ram_000a1d02: movhi 0x10c,r0,r1
ram:000a1d06  set1 0x0,0x1ae7[r1]
ram:000a1d0a  jr 0x000a1e40
ram:000a1d0e  LAB_ram_000a1d0e: movhi 0x10c,r0,r1
ram:000a1d12  set1 0x1,0x1ae7[r1]
ram:000a1d16  jr 0x000a1e40
ram:000a1d1a  LAB_ram_000a1d1a: movhi 0x10c,r0,r1
ram:000a1d1e  set1 0x4,0x1ae7[r1]
ram:000a1d22  jr 0x000a1e40
ram:000a1d26  LAB_ram_000a1d26: movhi 0x10c,r0,r1
ram:000a1d2a  set1 0x0,0x1ae8[r1]
ram:000a1d2e  jr 0x000a1e40
ram:000a1d32  LAB_ram_000a1d32: movhi 0x10c,r0,r1
ram:000a1d36  set1 0x1,0x1ae8[r1]
ram:000a1d3a  jr 0x000a1e40
ram:000a1d3e  LAB_ram_000a1d3e: movhi 0x10c,r0,r1
ram:000a1d42  set1 0x4,0x1ae8[r1]
ram:000a1d46  jr 0x000a1e40
ram:000a1d4a  LAB_ram_000a1d4a: movhi 0x10c,r0,r1
ram:000a1d4e  set1 0x5,0x1ae8[r1]
ram:000a1d52  br 0x000a1e40
ram:000a1d54  LAB_ram_000a1d54: movhi 0x10c,r0,r1
ram:000a1d58  set1 0x6,0x1ae8[r1]
ram:000a1d5c  br 0x000a1e40
ram:000a1d5e  LAB_ram_000a1d5e: movhi 0x10c,r0,r1
ram:000a1d62  set1 0x7,0x1ae8[r1]
ram:000a1d66  br 0x000a1e40
ram:000a1d68  LAB_ram_000a1d68: jarl 0x00039298,lp
ram:000a1d6c  cmp r0,r10
ram:000a1d6e  be 0x000a1e40
ram:000a1d70  movhi 0x10c,r0,r1
ram:000a1d74  set1 0x2,0x1ae6[r1]
ram:000a1d78  br 0x000a1e40
ram:000a1d7a  LAB_ram_000a1d7a: jarl 0x00039298,lp
ram:000a1d7e  cmp r0,r10
ram:000a1d80  be 0x000a1e40
ram:000a1d82  movhi 0x10c,r0,r1
ram:000a1d86  set1 0x1,0x1ae6[r1]
ram:000a1d8a  br 0x000a1e40
ram:000a1d8c  LAB_ram_000a1d8c: jarl 0x00039298,lp
ram:000a1d90  cmp r0,r10
ram:000a1d92  be 0x000a1e40
ram:000a1d94  movhi 0x10c,r0,r1
ram:000a1d98  set1 0x0,0x1ae6[r1]
ram:000a1d9c  br 0x000a1e40
ram:000a1d9e  LAB_ram_000a1d9e: ld.b 0x0[r6],r16
ram:000a1da2  shl 0x1c,r16
ram:000a1da4  shr 0x1e,r16
ram:000a1da6  cmp 0x2,r16
ram:000a1da8  bne 0x000a1e40
ram:000a1daa  ld.b 0x2[r6],r15
ram:000a1dae  mov r15,r14
ram:000a1db0  cmp r0,r14
ram:000a1db2  bge 0x000a1db6
ram:000a1db4  mov 0x1,r10
ram:000a1db6  LAB_ram_000a1db6: ld.bu 0x1[r6],r11
ram:000a1dba  movea 0x16,r0,r18
ram:000a1dbe  cmp r18,r11
ram:000a1dc0  be 0x000a1df6
ram:000a1dc2  movea 0x6a,r0,r18
ram:000a1dc6  cmp r18,r11
ram:000a1dc8  be 0x000a1ddc
ram:000a1dca  movea 0x83,r0,r18
ram:000a1dce  cmp r18,r11
ram:000a1dd0  be 0x000a1e10
ram:000a1dd2  movea 0x93,r0,r18
ram:000a1dd6  cmp r18,r11
ram:000a1dd8  be 0x000a1e2a
ram:000a1dda  br 0x000a1e40
ram:000a1ddc  LAB_ram_000a1ddc: mov r10,r13
ram:000a1dde  cmp r0,r13
ram:000a1de0  be 0x000a1dec
ram:000a1de2  movhi 0x10c,r0,r1
ram:000a1de6  set1 0x0,0x1ae6[r1]
ram:000a1dea  br 0x000a1e40
ram:000a1dec  LAB_ram_000a1dec: movhi 0x10c,r0,r1
ram:000a1df0  set1 0x1,0x1ae6[r1]
ram:000a1df4  br 0x000a1e40
ram:000a1df6  LAB_ram_000a1df6: mov r10,r12
ram:000a1df8  cmp r0,r12
ram:000a1dfa  be 0x000a1e06
ram:000a1dfc  movhi 0x10c,r0,r1
ram:000a1e00  set1 0x3,0x1ae6[r1]
ram:000a1e04  br 0x000a1e40
ram:000a1e06  LAB_ram_000a1e06: movhi 0x10c,r0,r1
ram:000a1e0a  set1 0x4,0x1ae6[r1]
ram:000a1e0e  br 0x000a1e40
ram:000a1e10  LAB_ram_000a1e10: mov r10,r11
ram:000a1e12  cmp r0,r11
ram:000a1e14  be 0x000a1e20
ram:000a1e16  movhi 0x10c,r0,r1
ram:000a1e1a  set1 0x3,0x1ae7[r1]
ram:000a1e1e  br 0x000a1e40
ram:000a1e20  LAB_ram_000a1e20: movhi 0x10c,r0,r1
ram:000a1e24  set1 0x2,0x1ae7[r1]
ram:000a1e28  br 0x000a1e40
ram:000a1e2a  LAB_ram_000a1e2a: cmp r0,r10
ram:000a1e2c  be 0x000a1e38
ram:000a1e2e  movhi 0x10c,r0,r1
ram:000a1e32  set1 0x2,0x1ae8[r1]
ram:000a1e36  br 0x000a1e40
ram:000a1e38  LAB_ram_000a1e38: movhi 0x10c,r0,r1
ram:000a1e3c  set1 0x3,0x1ae8[r1]
ram:000a1e40  LAB_ram_000a1e40: ld.w 0x0[sp],lp
ram:000a1e44  add 0x4,sp
ram:000a1e46  jmp [lp]
*/
