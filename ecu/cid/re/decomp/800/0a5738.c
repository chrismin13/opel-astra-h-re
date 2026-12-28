// rtc_ok @ ram:000a5738  (44 bytes)

/* Mark right and control register 04 */

undefined4 rtc_ok(void)

{
  undefined4 uVar1;
  
  if ((DAT_ram_010d4710 == -0x5511aa56) && ((DAT_ram_010d5565 & 0xfc) == 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a5738  mov 0xaaee55aa,r17
ram:000a573e  movhi 0x10d,r0,r16
ram:000a5742  ld.w 0x4710[r16],r16
ram:000a5746  cmp r17,r16
ram:000a5748  bne 0x000a575e
ram:000a574a  movhi 0x10d,r0,r15
ram:000a574e  ld.bu 0x5565[r15],r15
ram:000a5752  andi 0xfc,r15,r14
ram:000a5756  cmp 0x4,r14
ram:000a5758  bne 0x000a575e
ram:000a575a  mov 0x1,r11
ram:000a575c  br 0x000a5760
ram:000a575e  LAB_ram_000a575e: mov 0x0,r11
ram:000a5760  LAB_ram_000a5760: mov r11,r10
ram:000a5762  jmp [lp]
*/
