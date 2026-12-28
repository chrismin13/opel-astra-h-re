// led_set @ ram:000a3f4e  (94 bytes)

/* (n, on) Test outputs P1.3, P1.5, P1.4 */

void led_set(int param_1,char param_2)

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
ram:000a3f4e  zxb r7
ram:000a3f50  mov r6,r10
ram:000a3f52  cmp 0x1,r10
ram:000a3f54  bc 0x000a3f5e
ram:000a3f56  be 0x000a3f78
ram:000a3f58  cmp 0x2,r10
ram:000a3f5a  be 0x000a3f92
ram:000a3f5c  br 0x000a3faa
ram:000a3f5e  LAB_ram_000a3f5e: clr1 0x3,-0xbde[r0]
ram:000a3f62  clr1 0x3,-0xbbe[r0]
ram:000a3f66  mov r7,r17
ram:000a3f68  cmp r0,r17
ram:000a3f6a  be 0x000a3f72
ram:000a3f6c  clr1 0x3,-0xbfe[r0]
ram:000a3f70  br 0x000a3faa
ram:000a3f72  LAB_ram_000a3f72: set1 0x3,-0xbfe[r0]
ram:000a3f76  br 0x000a3faa
ram:000a3f78  LAB_ram_000a3f78: clr1 0x5,-0xbde[r0]
ram:000a3f7c  clr1 0x5,-0xbbe[r0]
ram:000a3f80  mov r7,r16
ram:000a3f82  cmp r0,r16
ram:000a3f84  be 0x000a3f8c
ram:000a3f86  clr1 0x5,-0xbfe[r0]
ram:000a3f8a  br 0x000a3faa
ram:000a3f8c  LAB_ram_000a3f8c: set1 0x5,-0xbfe[r0]
ram:000a3f90  br 0x000a3faa
ram:000a3f92  LAB_ram_000a3f92: clr1 0x4,-0xbde[r0]
ram:000a3f96  clr1 0x4,-0xbbe[r0]
ram:000a3f9a  mov r7,r15
ram:000a3f9c  cmp r0,r15
ram:000a3f9e  be 0x000a3fa6
ram:000a3fa0  clr1 0x4,-0xbfe[r0]
ram:000a3fa4  br 0x000a3faa
ram:000a3fa6  LAB_ram_000a3fa6: set1 0x4,-0xbfe[r0]
ram:000a3faa  LAB_ram_000a3faa: jmp [lp]
*/
