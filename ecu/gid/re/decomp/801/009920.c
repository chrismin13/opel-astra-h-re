// FUN_ram_00009920 @ ram:00009920  (102 bytes)

void FUN_ram_00009920(void)

{
  FUN_ram_0003b500();
  if ((DAT_ram_010001c4 & 0x10000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0003bf44(0x40);
  if ((DAT_ram_010001c4 & 0x10000) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_0003b512();
  return;
}


/* ---- disassembly ----
ram:00009920  add -0x4,sp
ram:00009922  st.w lp,0x0[sp]
ram:00009926  jarl 0x0003b500,lp
ram:0000992a  mov 0x10001c0,r15
ram:00009930  addi 0x4,r15,r16
ram:00009934  ld.w 0x0[r16],r17
ram:00009938  movhi 0x1,r0,r14
ram:0000993c  and r14,r17
ram:0000993e  cmp r0,r17
ram:00009940  be 0x0000994e
ram:00009942  clr1 0x5,-0xbde[r0]
ram:00009946  clr1 0x5,-0xbbe[r0]
ram:0000994a  clr1 0x5,-0xbfe[r0]
ram:0000994e  LAB_ram_0000994e: movea 0x40,r0,r6
ram:00009952  jarl 0x0003bf44,lp
ram:00009956  mov 0x10001c0,r11
ram:0000995c  addi 0x4,r11,r12
ram:00009960  ld.w 0x0[r12],r13
ram:00009964  movhi 0x1,r0,r10
ram:00009968  and r10,r13
ram:0000996a  cmp r0,r13
ram:0000996c  be 0x0000997a
ram:0000996e  clr1 0x5,-0xbde[r0]
ram:00009972  clr1 0x5,-0xbbe[r0]
ram:00009976  set1 0x5,-0xbfe[r0]
ram:0000997a  LAB_ram_0000997a: jarl 0x0003b512,lp
ram:0000997e  ld.w 0x0[sp],lp
ram:00009982  add 0x4,sp
ram:00009984  jmp [lp]
*/
