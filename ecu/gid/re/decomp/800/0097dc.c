// FUN_ram_000097dc @ ram:000097dc  (114 bytes)

void FUN_ram_000097dc(void)

{
  FUN_ram_0003b796();
  if ((DAT_ram_010001c4 & 0x1000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_000a8b50();
  can_periodic_task();
  FUN_ram_0001b3be();
  FUN_ram_0001eaa6();
  FUN_ram_00021132();
  FUN_ram_0002f2b8();
  if ((DAT_ram_010001c4 & 0x1000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_0003b7a8();
  return;
}


/* ---- disassembly ----
ram:000097dc  add -0x4,sp
ram:000097de  st.w lp,0x0[sp]
ram:000097e2  jarl 0x0003b796,lp
ram:000097e6  mov 0x10001c0,r15
ram:000097ec  addi 0x4,r15,r16
ram:000097f0  ld.w 0x0[r16],r17
ram:000097f4  andi 0x1000,r17,r17
ram:000097f8  cmp r0,r17
ram:000097fa  be 0x00009808
ram:000097fc  clr1 0x5,-0xbde[r0]
ram:00009800  clr1 0x5,-0xbbe[r0]
ram:00009804  clr1 0x5,-0xbfe[r0]
ram:00009808  LAB_ram_00009808: jarl 0x000a8b50,lp
ram:0000980c  jarl 0x00023e60,lp
ram:00009810  jarl 0x0001b3be,lp
ram:00009814  jarl 0x0001eaa6,lp
ram:00009818  jarl 0x00021132,lp
ram:0000981c  jarl 0x0002f2b8,lp
ram:00009820  mov 0x10001c0,r12
ram:00009826  addi 0x4,r12,r13
ram:0000982a  ld.w 0x0[r13],r14
ram:0000982e  andi 0x1000,r14,r14
ram:00009832  cmp r0,r14
ram:00009834  be 0x00009842
ram:00009836  clr1 0x5,-0xbde[r0]
ram:0000983a  clr1 0x5,-0xbbe[r0]
ram:0000983e  set1 0x5,-0xbfe[r0]
ram:00009842  LAB_ram_00009842: jarl 0x0003b7a8,lp
ram:00009846  ld.w 0x0[sp],lp
ram:0000984a  add 0x4,sp
ram:0000984c  jmp [lp]
*/
