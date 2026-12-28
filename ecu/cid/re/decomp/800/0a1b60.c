// Key_FindIndex @ ram:000a1b60  (224 bytes)

/* Key code to place 0-31, or -1 */

int Key_FindIndex(uint param_1)

{
  ushort uVar1;
  char cVar2;
  
  param_1 = param_1 & 0xff;
  cVar2 = -1;
  if (param_1 < 0x84) {
    if (param_1 == 1) {
      cVar2 = '\0';
    }
    else if (param_1 == 0x6a) {
      cVar2 = '\x10';
    }
    else if (param_1 == 0x6b) {
      cVar2 = '\x11';
    }
    else if (param_1 == 0x83) {
      cVar2 = '\x16';
    }
  }
  else if (param_1 < 0x90) {
    if (param_1 == 0x84) {
      cVar2 = '\x17';
    }
    else if (param_1 == 0x8e) {
      cVar2 = '\x18';
    }
    else if (param_1 == 0x8f) {
      cVar2 = '\x19';
    }
  }
  else if (param_1 == 0x90) {
    cVar2 = '\x1a';
  }
  else if (param_1 == 0xe0) {
    cVar2 = '\x1d';
  }
  else if (param_1 == 0xff) {
    cVar2 = '\x1f';
  }
  if (cVar2 == -1) {
    uVar1 = 0;
    do {
      if (param_1 == *(uint *)(&DAT_ram_010c1aec + (short)uVar1 * 0x14)) {
        cVar2 = (char)uVar1;
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:000a1b60  zxb r6
ram:000a1b62  mov -0x1,r10
ram:000a1b64  mov r6,r11
ram:000a1b66  movea 0x84,r0,r18
ram:000a1b6a  cmp r18,r11
ram:000a1b6c  bnc 0x000a1b8c
ram:000a1b6e  cmp 0x1,r11
ram:000a1b70  be 0x000a1be6
ram:000a1b72  movea 0x6a,r0,r18
ram:000a1b76  cmp r18,r11
ram:000a1b78  be 0x000a1bc8
ram:000a1b7a  movea 0x6b,r0,r18
ram:000a1b7e  cmp r18,r11
ram:000a1b80  be 0x000a1bce
ram:000a1b82  movea 0x83,r0,r18
ram:000a1b86  cmp r18,r11
ram:000a1b88  be 0x000a1bd4
ram:000a1b8a  br 0x000a1c00
ram:000a1b8c  LAB_ram_000a1b8c: movea 0x90,r0,r18
ram:000a1b90  cmp r18,r11
ram:000a1b92  bnc 0x000a1bae
ram:000a1b94  movea 0x84,r0,r18
ram:000a1b98  cmp r18,r11
ram:000a1b9a  be 0x000a1bda
ram:000a1b9c  movea 0x8e,r0,r18
ram:000a1ba0  cmp r18,r11
ram:000a1ba2  be 0x000a1bea
ram:000a1ba4  movea 0x8f,r0,r18
ram:000a1ba8  cmp r18,r11
ram:000a1baa  be 0x000a1bf0
ram:000a1bac  br 0x000a1c00
ram:000a1bae  LAB_ram_000a1bae: movea 0x90,r0,r18
ram:000a1bb2  cmp r18,r11
ram:000a1bb4  be 0x000a1bf6
ram:000a1bb6  movea 0xe0,r0,r18
ram:000a1bba  cmp r18,r11
ram:000a1bbc  be 0x000a1be0
ram:000a1bbe  movea 0xff,r0,r18
ram:000a1bc2  cmp r18,r11
ram:000a1bc4  be 0x000a1bfc
ram:000a1bc6  br 0x000a1c00
ram:000a1bc8  LAB_ram_000a1bc8: movea 0x10,r0,r10
ram:000a1bcc  br 0x000a1c00
ram:000a1bce  LAB_ram_000a1bce: movea 0x11,r0,r10
ram:000a1bd2  br 0x000a1c00
ram:000a1bd4  LAB_ram_000a1bd4: movea 0x16,r0,r10
ram:000a1bd8  br 0x000a1c00
ram:000a1bda  LAB_ram_000a1bda: movea 0x17,r0,r10
ram:000a1bde  br 0x000a1c00
ram:000a1be0  LAB_ram_000a1be0: movea 0x1d,r0,r10
ram:000a1be4  br 0x000a1c00
ram:000a1be6  LAB_ram_000a1be6: mov 0x0,r10
ram:000a1be8  br 0x000a1c00
ram:000a1bea  LAB_ram_000a1bea: movea 0x18,r0,r10
ram:000a1bee  br 0x000a1c00
ram:000a1bf0  LAB_ram_000a1bf0: movea 0x19,r0,r10
ram:000a1bf4  br 0x000a1c00
ram:000a1bf6  LAB_ram_000a1bf6: movea 0x1a,r0,r10
ram:000a1bfa  br 0x000a1c00
ram:000a1bfc  LAB_ram_000a1bfc: movea 0x1f,r0,r10
ram:000a1c00  LAB_ram_000a1c00: mov r10,r17
ram:000a1c02  cmp -0x1,r17
ram:000a1c04  bne 0x000a1c36
ram:000a1c06  mov 0x0,r9
ram:000a1c08  LAB_ram_000a1c08: mov r6,r16
ram:000a1c0a  mov r9,r15
ram:000a1c0c  sxh r15
ram:000a1c0e  mulhi 0x14,r15,r14
ram:000a1c12  mov 0x10c1aec,r12
ram:000a1c18  mov r14,r13
ram:000a1c1a  add r12,r13
ram:000a1c1c  ld.w 0x0[r13],r11
ram:000a1c20  cmp r11,r16
ram:000a1c22  bne 0x000a1c2a
ram:000a1c24  mov r9,r10
ram:000a1c26  sxb r10
ram:000a1c28  br 0x000a1c36
ram:000a1c2a  LAB_ram_000a1c2a: add 0x1,r9
ram:000a1c2c  zxh r9
ram:000a1c2e  mov r9,r17
ram:000a1c30  addi -0x20,r17,r0
ram:000a1c34  bnc 0x000a1c08
ram:000a1c36  LAB_ram_000a1c36: mov r10,r16
ram:000a1c38  mov r16,r11
ram:000a1c3a  sxb r11
ram:000a1c3c  mov r11,r10
ram:000a1c3e  jmp [lp]
*/
