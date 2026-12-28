// FUN_ram_0000b424 @ ram:0000b424  (88 bytes)

void FUN_ram_0000b424(void)

{
  if ((DAT_ram_010001c4 & 8) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0000b4d4(0);
  if ((DAT_ram_010001c4 & 8) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000b424  add -0x4,sp
ram:0000b426  st.w lp,0x0[sp]
ram:0000b42a  mov 0x10001c0,r15
ram:0000b430  addi 0x4,r15,r16
ram:0000b434  ld.w 0x0[r16],r17
ram:0000b438  andi 0x8,r17,r17
ram:0000b43c  cmp r0,r17
ram:0000b43e  be 0x0000b44c
ram:0000b440  clr1 0x5,-0xbde[r0]
ram:0000b444  clr1 0x5,-0xbbe[r0]
ram:0000b448  clr1 0x5,-0xbfe[r0]
ram:0000b44c  LAB_ram_0000b44c: mov 0x0,r6
ram:0000b44e  jarl 0x0000b4d4,lp
ram:0000b452  mov 0x10001c0,r12
ram:0000b458  addi 0x4,r12,r13
ram:0000b45c  ld.w 0x0[r13],r14
ram:0000b460  andi 0x8,r14,r14
ram:0000b464  cmp r0,r14
ram:0000b466  be 0x0000b474
ram:0000b468  clr1 0x5,-0xbde[r0]
ram:0000b46c  clr1 0x5,-0xbbe[r0]
ram:0000b470  set1 0x5,-0xbfe[r0]
ram:0000b474  LAB_ram_0000b474: ld.w 0x0[sp],lp
ram:0000b478  add 0x4,sp
ram:0000b47a  jmp [lp]
*/
