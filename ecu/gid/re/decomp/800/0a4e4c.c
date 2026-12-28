// FUN_ram_000a4e4c @ ram:000a4e4c  (94 bytes)

void FUN_ram_000a4e4c(int param_1,char param_2)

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
ram:000a4e4c  zxb r7
ram:000a4e4e  mov r6,r10
ram:000a4e50  cmp 0x1,r10
ram:000a4e52  bc 0x000a4e5c
ram:000a4e54  be 0x000a4e76
ram:000a4e56  cmp 0x2,r10
ram:000a4e58  be 0x000a4e90
ram:000a4e5a  br 0x000a4ea8
ram:000a4e5c  LAB_ram_000a4e5c: clr1 0x3,-0xbde[r0]
ram:000a4e60  clr1 0x3,-0xbbe[r0]
ram:000a4e64  mov r7,r17
ram:000a4e66  cmp r0,r17
ram:000a4e68  be 0x000a4e70
ram:000a4e6a  clr1 0x3,-0xbfe[r0]
ram:000a4e6e  br 0x000a4ea8
ram:000a4e70  LAB_ram_000a4e70: set1 0x3,-0xbfe[r0]
ram:000a4e74  br 0x000a4ea8
ram:000a4e76  LAB_ram_000a4e76: clr1 0x5,-0xbde[r0]
ram:000a4e7a  clr1 0x5,-0xbbe[r0]
ram:000a4e7e  mov r7,r16
ram:000a4e80  cmp r0,r16
ram:000a4e82  be 0x000a4e8a
ram:000a4e84  clr1 0x5,-0xbfe[r0]
ram:000a4e88  br 0x000a4ea8
ram:000a4e8a  LAB_ram_000a4e8a: set1 0x5,-0xbfe[r0]
ram:000a4e8e  br 0x000a4ea8
ram:000a4e90  LAB_ram_000a4e90: clr1 0x4,-0xbde[r0]
ram:000a4e94  clr1 0x4,-0xbbe[r0]
ram:000a4e98  mov r7,r15
ram:000a4e9a  cmp r0,r15
ram:000a4e9c  be 0x000a4ea4
ram:000a4e9e  clr1 0x4,-0xbfe[r0]
ram:000a4ea2  br 0x000a4ea8
ram:000a4ea4  LAB_ram_000a4ea4: set1 0x4,-0xbfe[r0]
ram:000a4ea8  LAB_ram_000a4ea8: jmp [lp]
*/
