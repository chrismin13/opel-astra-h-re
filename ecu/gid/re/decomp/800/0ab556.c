// FUN_ram_000ab556 @ ram:000ab556  (62 bytes)

void FUN_ram_000ab556(void)

{
  if (DAT_ram_01044de0 < DAT_ram_01045508) {
    DAT_ram_fffff571 = 6;
    DAT_ram_fffff582 = 0;
    DAT_ram_fffff580 = 0;
    DAT_ram_fffff572 = 0x90;
  }
  else {
    DAT_ram_03ffa048 = DAT_ram_03ffa048 | 1;
  }
  return;
}


/* ---- disassembly ----
ram:000ab556  movhi 0x104,r0,r17
ram:000ab55a  ld.w 0x5508[r17],r17
ram:000ab55e  movhi 0x104,r0,r16
ram:000ab562  ld.w 0x4de0[r16],r16
ram:000ab566  cmp r17,r16
ram:000ab568  bnc 0x000ab58a
ram:000ab56a  mov 0x6,r15
ram:000ab56c  st.b r15,-0xa8f[r0]
ram:000ab570  LAB_ram_000ab570: st.b r0,-0xa7e[r0]
ram:000ab574  st.h r0,-0xa80[r0]
ram:000ab578  movea 0x90,r0,r14
ram:000ab57c  st.b r14,-0xa8e[r0]
ram:000ab580  ld.bu -0xa7e[r0],r13
ram:000ab584  cmp r0,r13
ram:000ab586  bne 0x000ab570
ram:000ab588  br 0x000ab592
ram:000ab58a  LAB_ram_000ab58a: movhi 0x400,r0,r1
ram:000ab58e  set1 0x0,-0x5fb8[r1]
ram:000ab592  LAB_ram_000ab592: jmp [lp]
*/
