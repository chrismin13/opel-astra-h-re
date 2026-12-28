// led_set @ ram:000a309c  (94 bytes)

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
ram:000a309c  zxb r7
ram:000a309e  mov r6,r10
ram:000a30a0  cmp 0x1,r10
ram:000a30a2  bc 0x000a30ac
ram:000a30a4  be 0x000a30c6
ram:000a30a6  cmp 0x2,r10
ram:000a30a8  be 0x000a30e0
ram:000a30aa  br 0x000a30f8
ram:000a30ac  LAB_ram_000a30ac: clr1 0x3,-0xbde[r0]
ram:000a30b0  clr1 0x3,-0xbbe[r0]
ram:000a30b4  mov r7,r17
ram:000a30b6  cmp r0,r17
ram:000a30b8  be 0x000a30c0
ram:000a30ba  clr1 0x3,-0xbfe[r0]
ram:000a30be  br 0x000a30f8
ram:000a30c0  LAB_ram_000a30c0: set1 0x3,-0xbfe[r0]
ram:000a30c4  br 0x000a30f8
ram:000a30c6  LAB_ram_000a30c6: clr1 0x5,-0xbde[r0]
ram:000a30ca  clr1 0x5,-0xbbe[r0]
ram:000a30ce  mov r7,r16
ram:000a30d0  cmp r0,r16
ram:000a30d2  be 0x000a30da
ram:000a30d4  clr1 0x5,-0xbfe[r0]
ram:000a30d8  br 0x000a30f8
ram:000a30da  LAB_ram_000a30da: set1 0x5,-0xbfe[r0]
ram:000a30de  br 0x000a30f8
ram:000a30e0  LAB_ram_000a30e0: clr1 0x4,-0xbde[r0]
ram:000a30e4  clr1 0x4,-0xbbe[r0]
ram:000a30e8  mov r7,r15
ram:000a30ea  cmp r0,r15
ram:000a30ec  be 0x000a30f4
ram:000a30ee  clr1 0x4,-0xbfe[r0]
ram:000a30f2  br 0x000a30f8
ram:000a30f4  LAB_ram_000a30f4: set1 0x4,-0xbfe[r0]
ram:000a30f8  LAB_ram_000a30f8: jmp [lp]
*/
