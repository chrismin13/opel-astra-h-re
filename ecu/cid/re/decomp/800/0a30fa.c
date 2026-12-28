// led_get @ ram:000a30fa  (68 bytes)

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
ram:000a30fa  mov r6,r10
ram:000a30fc  cmp 0x1,r10
ram:000a30fe  bc 0x000a3108
ram:000a3100  be 0x000a3118
ram:000a3102  cmp 0x2,r10
ram:000a3104  be 0x000a3128
ram:000a3106  br 0x000a3138
ram:000a3108  LAB_ram_000a3108: tst1 0x3,-0xbfe[r0]
ram:000a310c  setfe r10
ram:000a3110  mov r10,r17
ram:000a3112  mov r17,r11
ram:000a3114  zxb r11
ram:000a3116  br 0x000a313a
ram:000a3118  LAB_ram_000a3118: tst1 0x5,-0xbfe[r0]
ram:000a311c  setfe r10
ram:000a3120  mov r10,r16
ram:000a3122  mov r16,r11
ram:000a3124  zxb r11
ram:000a3126  br 0x000a313a
ram:000a3128  LAB_ram_000a3128: tst1 0x4,-0xbfe[r0]
ram:000a312c  setfe r10
ram:000a3130  mov r10,r15
ram:000a3132  mov r15,r11
ram:000a3134  zxb r11
ram:000a3136  br 0x000a313a
ram:000a3138  LAB_ram_000a3138: mov 0x0,r11
ram:000a313a  LAB_ram_000a313a: mov r11,r10
ram:000a313c  jmp [lp]
*/
