// FUN_ram_0000bf34 @ ram:0000bf34  (88 bytes)

void FUN_ram_0000bf34(void)

{
  if ((DAT_ram_010001c4 & 4) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0000bfe4(0);
  if ((DAT_ram_010001c4 & 4) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000bf34  add -0x4,sp
ram:0000bf36  st.w lp,0x0[sp]
ram:0000bf3a  mov 0x10001c0,r15
ram:0000bf40  addi 0x4,r15,r16
ram:0000bf44  ld.w 0x0[r16],r17
ram:0000bf48  andi 0x4,r17,r17
ram:0000bf4c  cmp r0,r17
ram:0000bf4e  be 0x0000bf5c
ram:0000bf50  clr1 0x5,-0xbde[r0]
ram:0000bf54  clr1 0x5,-0xbbe[r0]
ram:0000bf58  clr1 0x5,-0xbfe[r0]
ram:0000bf5c  LAB_ram_0000bf5c: mov 0x0,r6
ram:0000bf5e  jarl 0x0000bfe4,lp
ram:0000bf62  mov 0x10001c0,r12
ram:0000bf68  addi 0x4,r12,r13
ram:0000bf6c  ld.w 0x0[r13],r14
ram:0000bf70  andi 0x4,r14,r14
ram:0000bf74  cmp r0,r14
ram:0000bf76  be 0x0000bf84
ram:0000bf78  clr1 0x5,-0xbde[r0]
ram:0000bf7c  clr1 0x5,-0xbbe[r0]
ram:0000bf80  set1 0x5,-0xbfe[r0]
ram:0000bf84  LAB_ram_0000bf84: ld.w 0x0[sp],lp
ram:0000bf88  add 0x4,sp
ram:0000bf8a  jmp [lp]
*/
