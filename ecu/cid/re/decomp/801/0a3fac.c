// led_get @ ram:000a3fac  (68 bytes)

/* (n) */

bool led_get(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = (DAT_ram_fffff402 & 8) == 0;
  }
  else if (param_1 == 1) {
    bVar1 = (DAT_ram_fffff402 & 0x20) == 0;
  }
  else if (param_1 == 2) {
    bVar1 = (DAT_ram_fffff402 & 0x10) == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a3fac  mov r6,r10
ram:000a3fae  cmp 0x1,r10
ram:000a3fb0  bc 0x000a3fba
ram:000a3fb2  be 0x000a3fca
ram:000a3fb4  cmp 0x2,r10
ram:000a3fb6  be 0x000a3fda
ram:000a3fb8  br 0x000a3fea
ram:000a3fba  LAB_ram_000a3fba: tst1 0x3,-0xbfe[r0]
ram:000a3fbe  setfe r10
ram:000a3fc2  mov r10,r17
ram:000a3fc4  mov r17,r11
ram:000a3fc6  zxb r11
ram:000a3fc8  br 0x000a3fec
ram:000a3fca  LAB_ram_000a3fca: tst1 0x5,-0xbfe[r0]
ram:000a3fce  setfe r10
ram:000a3fd2  mov r10,r16
ram:000a3fd4  mov r16,r11
ram:000a3fd6  zxb r11
ram:000a3fd8  br 0x000a3fec
ram:000a3fda  LAB_ram_000a3fda: tst1 0x4,-0xbfe[r0]
ram:000a3fde  setfe r10
ram:000a3fe2  mov r10,r15
ram:000a3fe4  mov r15,r11
ram:000a3fe6  zxb r11
ram:000a3fe8  br 0x000a3fec
ram:000a3fea  LAB_ram_000a3fea: mov 0x0,r11
ram:000a3fec  LAB_ram_000a3fec: mov r11,r10
ram:000a3fee  jmp [lp]
*/
