// FUN_ram_000a3a04 @ ram:000a3a04  (520 bytes)

void FUN_ram_000a3a04(byte *param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if ((*param_1 & 0xc) == 0) {
    bVar1 = param_1[1];
    if (bVar1 < 0x81) {
      if (bVar1 < 0x6c) {
        if (bVar1 == 1) {
          DAT_ram_010414f0 = DAT_ram_010414f0 | 0x20;
        }
        else if (bVar1 == 0x17) {
          DAT_ram_010414ee = DAT_ram_010414ee | 0x20;
        }
        else if (bVar1 == 0x6b) {
          DAT_ram_010414ee = DAT_ram_010414ee | 4;
        }
      }
      else if (bVar1 < 0x6d) {
        iVar2 = FUN_ram_00039cee();
        if (iVar2 != 0) {
          DAT_ram_010414ee = DAT_ram_010414ee | 2;
        }
      }
      else if (bVar1 == 0x6d) {
        iVar2 = FUN_ram_00039cee();
        if (iVar2 != 0) {
          DAT_ram_010414ee = DAT_ram_010414ee | 1;
        }
      }
      else if ((bVar1 == 0x6f) && (iVar2 = FUN_ram_00039cee(), iVar2 != 0)) {
        DAT_ram_010414ee = DAT_ram_010414ee | 4;
      }
    }
    else if (bVar1 < 0x92) {
      if (bVar1 < 0x82) {
        DAT_ram_010414ef = DAT_ram_010414ef | 1;
      }
      else if (bVar1 == 0x82) {
        DAT_ram_010414ef = DAT_ram_010414ef | 2;
      }
      else if (bVar1 == 0x84) {
        DAT_ram_010414ef = DAT_ram_010414ef | 0x10;
      }
      else if (bVar1 == 0x91) {
        DAT_ram_010414f0 = DAT_ram_010414f0 | 1;
      }
    }
    else if (bVar1 == 0x92) {
      DAT_ram_010414f0 = DAT_ram_010414f0 | 2;
    }
    else if (bVar1 == 0xe0) {
      DAT_ram_010414f0 = DAT_ram_010414f0 | 0x10;
    }
    else if (bVar1 == 0xfe) {
      DAT_ram_010414f0 = DAT_ram_010414f0 | 0x80;
    }
    else if (bVar1 == 0xff) {
      DAT_ram_010414f0 = DAT_ram_010414f0 | 0x40;
    }
  }
  else if (((int)(char)*param_1 & 0xfU) >> 2 == 2) {
    bVar3 = -1 < (char)param_1[2];
    bVar1 = param_1[1];
    if (bVar1 == 0x16) {
      if (bVar3) {
        DAT_ram_010414ee = DAT_ram_010414ee | 0x10;
      }
      else {
        DAT_ram_010414ee = DAT_ram_010414ee | 8;
      }
    }
    else if (bVar1 == 0x6a) {
      if (bVar3) {
        DAT_ram_010414ee = DAT_ram_010414ee | 2;
      }
      else {
        DAT_ram_010414ee = DAT_ram_010414ee | 1;
      }
    }
    else if (bVar1 == 0x83) {
      if (bVar3) {
        DAT_ram_010414ef = DAT_ram_010414ef | 4;
      }
      else {
        DAT_ram_010414ef = DAT_ram_010414ef | 8;
      }
    }
    else if (bVar1 == 0x93) {
      if (bVar3) {
        DAT_ram_010414f0 = DAT_ram_010414f0 | 8;
      }
      else {
        DAT_ram_010414f0 = DAT_ram_010414f0 | 4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a3a04  add -0x4,sp
ram:000a3a06  st.w lp,0x0[sp]
ram:000a3a0a  mov 0x0,r10
ram:000a3a0c  ld.b 0x0[r6],r17
ram:000a3a10  andi 0xc,r17,r17
ram:000a3a14  cmp r0,r17
ram:000a3a16  be 0x000a3a1c
ram:000a3a18  jr 0x000a3b62
ram:000a3a1c  LAB_ram_000a3a1c: ld.bu 0x1[r6],r10
ram:000a3a20  movea 0x81,r0,r18
ram:000a3a24  cmp r18,r10
ram:000a3a26  bnc 0x000a3a64
ram:000a3a28  movea 0x6c,r0,r18
ram:000a3a2c  cmp r18,r10
ram:000a3a2e  bnc 0x000a3a4a
ram:000a3a30  cmp 0x1,r10
ram:000a3a32  be 0x000a3b0e
ram:000a3a34  movea 0x17,r0,r18
ram:000a3a38  cmp r18,r10
ram:000a3a3a  be 0x000a3aba
ram:000a3a3c  movea 0x6b,r0,r18
ram:000a3a40  cmp r18,r10
ram:000a3a42  be 0x000a3a48
ram:000a3a44  jr 0x000a3c04
ram:000a3a48  LAB_ram_000a3a48: br 0x000a3aae
ram:000a3a4a  LAB_ram_000a3a4a: movea 0x6d,r0,r18
ram:000a3a4e  cmp r18,r10
ram:000a3a50  bc 0x000a3b3e
ram:000a3a52  bne 0x000a3a58
ram:000a3a54  jr 0x000a3b50
ram:000a3a58  LAB_ram_000a3a58: movea 0x6f,r0,r18
ram:000a3a5c  cmp r18,r10
ram:000a3a5e  be 0x000a3b2c
ram:000a3a60  jr 0x000a3c04
ram:000a3a64  LAB_ram_000a3a64: movea 0x92,r0,r18
ram:000a3a68  cmp r18,r10
ram:000a3a6a  bnc 0x000a3a8a
ram:000a3a6c  movea 0x82,r0,r18
ram:000a3a70  cmp r18,r10
ram:000a3a72  bc 0x000a3ac6
ram:000a3a74  be 0x000a3ad2
ram:000a3a76  movea 0x84,r0,r18
ram:000a3a7a  cmp r18,r10
ram:000a3a7c  be 0x000a3ade
ram:000a3a7e  movea 0x91,r0,r18
ram:000a3a82  cmp r18,r10
ram:000a3a84  be 0x000a3aea
ram:000a3a86  jr 0x000a3c04
ram:000a3a8a  LAB_ram_000a3a8a: movea 0x92,r0,r18
ram:000a3a8e  cmp r18,r10
ram:000a3a90  be 0x000a3af6
ram:000a3a92  movea 0xe0,r0,r18
ram:000a3a96  cmp r18,r10
ram:000a3a98  be 0x000a3b02
ram:000a3a9a  movea 0xfe,r0,r18
ram:000a3a9e  cmp r18,r10
ram:000a3aa0  be 0x000a3b22
ram:000a3aa2  movea 0xff,r0,r18
ram:000a3aa6  cmp r18,r10
ram:000a3aa8  be 0x000a3b18
ram:000a3aaa  jr 0x000a3c04
ram:000a3aae  LAB_ram_000a3aae: movhi 0x104,r0,r1
ram:000a3ab2  set1 0x2,0x14ee[r1]
ram:000a3ab6  jr 0x000a3c04
ram:000a3aba  LAB_ram_000a3aba: movhi 0x104,r0,r1
ram:000a3abe  set1 0x5,0x14ee[r1]
ram:000a3ac2  jr 0x000a3c04
ram:000a3ac6  LAB_ram_000a3ac6: movhi 0x104,r0,r1
ram:000a3aca  set1 0x0,0x14ef[r1]
ram:000a3ace  jr 0x000a3c04
ram:000a3ad2  LAB_ram_000a3ad2: movhi 0x104,r0,r1
ram:000a3ad6  set1 0x1,0x14ef[r1]
ram:000a3ada  jr 0x000a3c04
ram:000a3ade  LAB_ram_000a3ade: movhi 0x104,r0,r1
ram:000a3ae2  set1 0x4,0x14ef[r1]
ram:000a3ae6  jr 0x000a3c04
ram:000a3aea  LAB_ram_000a3aea: movhi 0x104,r0,r1
ram:000a3aee  set1 0x0,0x14f0[r1]
ram:000a3af2  jr 0x000a3c04
ram:000a3af6  LAB_ram_000a3af6: movhi 0x104,r0,r1
ram:000a3afa  set1 0x1,0x14f0[r1]
ram:000a3afe  jr 0x000a3c04
ram:000a3b02  LAB_ram_000a3b02: movhi 0x104,r0,r1
ram:000a3b06  set1 0x4,0x14f0[r1]
ram:000a3b0a  jr 0x000a3c04
ram:000a3b0e  LAB_ram_000a3b0e: movhi 0x104,r0,r1
ram:000a3b12  set1 0x5,0x14f0[r1]
ram:000a3b16  br 0x000a3c04
ram:000a3b18  LAB_ram_000a3b18: movhi 0x104,r0,r1
ram:000a3b1c  set1 0x6,0x14f0[r1]
ram:000a3b20  br 0x000a3c04
ram:000a3b22  LAB_ram_000a3b22: movhi 0x104,r0,r1
ram:000a3b26  set1 0x7,0x14f0[r1]
ram:000a3b2a  br 0x000a3c04
ram:000a3b2c  LAB_ram_000a3b2c: jarl 0x00039cee,lp
ram:000a3b30  cmp r0,r10
ram:000a3b32  be 0x000a3c04
ram:000a3b34  movhi 0x104,r0,r1
ram:000a3b38  set1 0x2,0x14ee[r1]
ram:000a3b3c  br 0x000a3c04
ram:000a3b3e  LAB_ram_000a3b3e: jarl 0x00039cee,lp
ram:000a3b42  cmp r0,r10
ram:000a3b44  be 0x000a3c04
ram:000a3b46  movhi 0x104,r0,r1
ram:000a3b4a  set1 0x1,0x14ee[r1]
ram:000a3b4e  br 0x000a3c04
ram:000a3b50  LAB_ram_000a3b50: jarl 0x00039cee,lp
ram:000a3b54  cmp r0,r10
ram:000a3b56  be 0x000a3c04
ram:000a3b58  movhi 0x104,r0,r1
ram:000a3b5c  set1 0x0,0x14ee[r1]
ram:000a3b60  br 0x000a3c04
ram:000a3b62  LAB_ram_000a3b62: ld.b 0x0[r6],r16
ram:000a3b66  shl 0x1c,r16
ram:000a3b68  shr 0x1e,r16
ram:000a3b6a  cmp 0x2,r16
ram:000a3b6c  bne 0x000a3c04
ram:000a3b6e  ld.b 0x2[r6],r15
ram:000a3b72  mov r15,r14
ram:000a3b74  cmp r0,r14
ram:000a3b76  bge 0x000a3b7a
ram:000a3b78  mov 0x1,r10
ram:000a3b7a  LAB_ram_000a3b7a: ld.bu 0x1[r6],r11
ram:000a3b7e  movea 0x16,r0,r18
ram:000a3b82  cmp r18,r11
ram:000a3b84  be 0x000a3bba
ram:000a3b86  movea 0x6a,r0,r18
ram:000a3b8a  cmp r18,r11
ram:000a3b8c  be 0x000a3ba0
ram:000a3b8e  movea 0x83,r0,r18
ram:000a3b92  cmp r18,r11
ram:000a3b94  be 0x000a3bd4
ram:000a3b96  movea 0x93,r0,r18
ram:000a3b9a  cmp r18,r11
ram:000a3b9c  be 0x000a3bee
ram:000a3b9e  br 0x000a3c04
ram:000a3ba0  LAB_ram_000a3ba0: mov r10,r13
ram:000a3ba2  cmp r0,r13
ram:000a3ba4  be 0x000a3bb0
ram:000a3ba6  movhi 0x104,r0,r1
ram:000a3baa  set1 0x0,0x14ee[r1]
ram:000a3bae  br 0x000a3c04
ram:000a3bb0  LAB_ram_000a3bb0: movhi 0x104,r0,r1
ram:000a3bb4  set1 0x1,0x14ee[r1]
ram:000a3bb8  br 0x000a3c04
ram:000a3bba  LAB_ram_000a3bba: mov r10,r12
ram:000a3bbc  cmp r0,r12
ram:000a3bbe  be 0x000a3bca
ram:000a3bc0  movhi 0x104,r0,r1
ram:000a3bc4  set1 0x3,0x14ee[r1]
ram:000a3bc8  br 0x000a3c04
ram:000a3bca  LAB_ram_000a3bca: movhi 0x104,r0,r1
ram:000a3bce  set1 0x4,0x14ee[r1]
ram:000a3bd2  br 0x000a3c04
ram:000a3bd4  LAB_ram_000a3bd4: mov r10,r11
ram:000a3bd6  cmp r0,r11
ram:000a3bd8  be 0x000a3be4
ram:000a3bda  movhi 0x104,r0,r1
ram:000a3bde  set1 0x3,0x14ef[r1]
ram:000a3be2  br 0x000a3c04
ram:000a3be4  LAB_ram_000a3be4: movhi 0x104,r0,r1
ram:000a3be8  set1 0x2,0x14ef[r1]
ram:000a3bec  br 0x000a3c04
ram:000a3bee  LAB_ram_000a3bee: cmp r0,r10
ram:000a3bf0  be 0x000a3bfc
ram:000a3bf2  movhi 0x104,r0,r1
ram:000a3bf6  set1 0x2,0x14f0[r1]
ram:000a3bfa  br 0x000a3c04
ram:000a3bfc  LAB_ram_000a3bfc: movhi 0x104,r0,r1
ram:000a3c00  set1 0x3,0x14f0[r1]
ram:000a3c04  LAB_ram_000a3c04: ld.w 0x0[sp],lp
ram:000a3c08  add 0x4,sp
ram:000a3c0a  jmp [lp]
*/
