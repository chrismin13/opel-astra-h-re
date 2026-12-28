// FUN_ram_000a5c16 @ ram:000a5c16  (94 bytes)

void FUN_ram_000a5c16(int param_1,char param_2)

{
  if (param_1 == 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xf7;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xf7;
    if (param_2 == '\0') {
      DAT_ram_fffff402 = DAT_ram_fffff402 | 8;
    }
    else {
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xf7;
    }
  }
  else if (param_1 == 1) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    if (param_2 == '\0') {
      DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
    }
    else {
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
    }
  }
  else if (param_1 == 2) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xef;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xef;
    if (param_2 == '\0') {
      DAT_ram_fffff402 = DAT_ram_fffff402 | 0x10;
    }
    else {
      DAT_ram_fffff402 = DAT_ram_fffff402 & 0xef;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a5c16  zxb r7
ram:000a5c18  mov r6,r10
ram:000a5c1a  cmp 0x1,r10
ram:000a5c1c  bc 0x000a5c26
ram:000a5c1e  be 0x000a5c40
ram:000a5c20  cmp 0x2,r10
ram:000a5c22  be 0x000a5c5a
ram:000a5c24  br 0x000a5c72
ram:000a5c26  LAB_ram_000a5c26: clr1 0x3,-0xbde[r0]
ram:000a5c2a  clr1 0x3,-0xbbe[r0]
ram:000a5c2e  mov r7,r17
ram:000a5c30  cmp r0,r17
ram:000a5c32  be 0x000a5c3a
ram:000a5c34  clr1 0x3,-0xbfe[r0]
ram:000a5c38  br 0x000a5c72
ram:000a5c3a  LAB_ram_000a5c3a: set1 0x3,-0xbfe[r0]
ram:000a5c3e  br 0x000a5c72
ram:000a5c40  LAB_ram_000a5c40: clr1 0x5,-0xbde[r0]
ram:000a5c44  clr1 0x5,-0xbbe[r0]
ram:000a5c48  mov r7,r16
ram:000a5c4a  cmp r0,r16
ram:000a5c4c  be 0x000a5c54
ram:000a5c4e  clr1 0x5,-0xbfe[r0]
ram:000a5c52  br 0x000a5c72
ram:000a5c54  LAB_ram_000a5c54: set1 0x5,-0xbfe[r0]
ram:000a5c58  br 0x000a5c72
ram:000a5c5a  LAB_ram_000a5c5a: clr1 0x4,-0xbde[r0]
ram:000a5c5e  clr1 0x4,-0xbbe[r0]
ram:000a5c62  mov r7,r15
ram:000a5c64  cmp r0,r15
ram:000a5c66  be 0x000a5c6e
ram:000a5c68  clr1 0x4,-0xbfe[r0]
ram:000a5c6c  br 0x000a5c72
ram:000a5c6e  LAB_ram_000a5c6e: set1 0x4,-0xbfe[r0]
ram:000a5c72  LAB_ram_000a5c72: jmp [lp]
*/
