// Key_FindIndex @ ram:000a2a12  (224 bytes)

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
      if (param_1 == *(uint *)(&DAT_ram_010c2414 + (short)uVar1 * 0x14)) {
        cVar2 = (char)uVar1;
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:000a2a12  zxb r6
ram:000a2a14  mov -0x1,r10
ram:000a2a16  mov r6,r11
ram:000a2a18  movea 0x84,r0,r18
ram:000a2a1c  cmp r18,r11
ram:000a2a1e  bnc 0x000a2a3e
ram:000a2a20  cmp 0x1,r11
ram:000a2a22  be 0x000a2a98
ram:000a2a24  movea 0x6a,r0,r18
ram:000a2a28  cmp r18,r11
ram:000a2a2a  be 0x000a2a7a
ram:000a2a2c  movea 0x6b,r0,r18
ram:000a2a30  cmp r18,r11
ram:000a2a32  be 0x000a2a80
ram:000a2a34  movea 0x83,r0,r18
ram:000a2a38  cmp r18,r11
ram:000a2a3a  be 0x000a2a86
ram:000a2a3c  br 0x000a2ab2
ram:000a2a3e  LAB_ram_000a2a3e: movea 0x90,r0,r18
ram:000a2a42  cmp r18,r11
ram:000a2a44  bnc 0x000a2a60
ram:000a2a46  movea 0x84,r0,r18
ram:000a2a4a  cmp r18,r11
ram:000a2a4c  be 0x000a2a8c
ram:000a2a4e  movea 0x8e,r0,r18
ram:000a2a52  cmp r18,r11
ram:000a2a54  be 0x000a2a9c
ram:000a2a56  movea 0x8f,r0,r18
ram:000a2a5a  cmp r18,r11
ram:000a2a5c  be 0x000a2aa2
ram:000a2a5e  br 0x000a2ab2
ram:000a2a60  LAB_ram_000a2a60: movea 0x90,r0,r18
ram:000a2a64  cmp r18,r11
ram:000a2a66  be 0x000a2aa8
ram:000a2a68  movea 0xe0,r0,r18
ram:000a2a6c  cmp r18,r11
ram:000a2a6e  be 0x000a2a92
ram:000a2a70  movea 0xff,r0,r18
ram:000a2a74  cmp r18,r11
ram:000a2a76  be 0x000a2aae
ram:000a2a78  br 0x000a2ab2
ram:000a2a7a  LAB_ram_000a2a7a: movea 0x10,r0,r10
ram:000a2a7e  br 0x000a2ab2
ram:000a2a80  LAB_ram_000a2a80: movea 0x11,r0,r10
ram:000a2a84  br 0x000a2ab2
ram:000a2a86  LAB_ram_000a2a86: movea 0x16,r0,r10
ram:000a2a8a  br 0x000a2ab2
ram:000a2a8c  LAB_ram_000a2a8c: movea 0x17,r0,r10
ram:000a2a90  br 0x000a2ab2
ram:000a2a92  LAB_ram_000a2a92: movea 0x1d,r0,r10
ram:000a2a96  br 0x000a2ab2
ram:000a2a98  LAB_ram_000a2a98: mov 0x0,r10
ram:000a2a9a  br 0x000a2ab2
ram:000a2a9c  LAB_ram_000a2a9c: movea 0x18,r0,r10
ram:000a2aa0  br 0x000a2ab2
ram:000a2aa2  LAB_ram_000a2aa2: movea 0x19,r0,r10
ram:000a2aa6  br 0x000a2ab2
ram:000a2aa8  LAB_ram_000a2aa8: movea 0x1a,r0,r10
ram:000a2aac  br 0x000a2ab2
ram:000a2aae  LAB_ram_000a2aae: movea 0x1f,r0,r10
ram:000a2ab2  LAB_ram_000a2ab2: mov r10,r17
ram:000a2ab4  cmp -0x1,r17
ram:000a2ab6  bne 0x000a2ae8
ram:000a2ab8  mov 0x0,r9
ram:000a2aba  LAB_ram_000a2aba: mov r6,r16
ram:000a2abc  mov r9,r15
ram:000a2abe  sxh r15
ram:000a2ac0  mulhi 0x14,r15,r14
ram:000a2ac4  mov 0x10c2414,r12
ram:000a2aca  mov r14,r13
ram:000a2acc  add r12,r13
ram:000a2ace  ld.w 0x0[r13],r11
ram:000a2ad2  cmp r11,r16
ram:000a2ad4  bne 0x000a2adc
ram:000a2ad6  mov r9,r10
ram:000a2ad8  sxb r10
ram:000a2ada  br 0x000a2ae8
ram:000a2adc  LAB_ram_000a2adc: add 0x1,r9
ram:000a2ade  zxh r9
ram:000a2ae0  mov r9,r17
ram:000a2ae2  addi -0x20,r17,r0
ram:000a2ae6  bnc 0x000a2aba
ram:000a2ae8  LAB_ram_000a2ae8: mov r10,r16
ram:000a2aea  mov r16,r11
ram:000a2aec  sxb r11
ram:000a2aee  mov r11,r10
ram:000a2af0  jmp [lp]
*/
