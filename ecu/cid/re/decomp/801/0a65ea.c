// rtc_ok @ ram:000a65ea  (44 bytes)

/* Mark right and control register 04 */

undefined4 rtc_ok(void)

{
  undefined4 uVar1;
  
  if ((DAT_ram_010d5038 == -0x5511aa56) && ((DAT_ram_010d5e8d & 0xfc) == 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a65ea  mov 0xaaee55aa,r17
ram:000a65f0  movhi 0x10d,r0,r16
ram:000a65f4  ld.w 0x5038[r16],r16
ram:000a65f8  cmp r17,r16
ram:000a65fa  bne 0x000a6610
ram:000a65fc  movhi 0x10d,r0,r15
ram:000a6600  ld.bu 0x5e8d[r15],r15
ram:000a6604  andi 0xfc,r15,r14
ram:000a6608  cmp 0x4,r14
ram:000a660a  bne 0x000a6610
ram:000a660c  mov 0x1,r11
ram:000a660e  br 0x000a6612
ram:000a6610  LAB_ram_000a6610: mov 0x0,r11
ram:000a6612  LAB_ram_000a6612: mov r11,r10
ram:000a6614  jmp [lp]
*/
