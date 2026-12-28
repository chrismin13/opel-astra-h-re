// FUN_ram_0000bf8c @ ram:0000bf8c  (88 bytes)

void FUN_ram_0000bf8c(void)

{
  if ((DAT_ram_010001c4 & 1) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  FUN_ram_0000bfe4(1);
  if ((DAT_ram_010001c4 & 1) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return;
}


/* ---- disassembly ----
ram:0000bf8c  add -0x4,sp
ram:0000bf8e  st.w lp,0x0[sp]
ram:0000bf92  mov 0x10001c0,r15
ram:0000bf98  addi 0x4,r15,r16
ram:0000bf9c  ld.w 0x0[r16],r17
ram:0000bfa0  andi 0x1,r17,r17
ram:0000bfa4  cmp r0,r17
ram:0000bfa6  be 0x0000bfb4
ram:0000bfa8  clr1 0x5,-0xbde[r0]
ram:0000bfac  clr1 0x5,-0xbbe[r0]
ram:0000bfb0  clr1 0x5,-0xbfe[r0]
ram:0000bfb4  LAB_ram_0000bfb4: mov 0x1,r6
ram:0000bfb6  jarl 0x0000bfe4,lp
ram:0000bfba  mov 0x10001c0,r12
ram:0000bfc0  addi 0x4,r12,r13
ram:0000bfc4  ld.w 0x0[r13],r14
ram:0000bfc8  andi 0x1,r14,r14
ram:0000bfcc  cmp r0,r14
ram:0000bfce  be 0x0000bfdc
ram:0000bfd0  clr1 0x5,-0xbde[r0]
ram:0000bfd4  clr1 0x5,-0xbbe[r0]
ram:0000bfd8  set1 0x5,-0xbfe[r0]
ram:0000bfdc  LAB_ram_0000bfdc: ld.w 0x0[sp],lp
ram:0000bfe0  add 0x4,sp
ram:0000bfe2  jmp [lp]
*/
