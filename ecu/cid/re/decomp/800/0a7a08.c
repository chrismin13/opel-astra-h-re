// loader_port_init @ ram:000a7a08  (134 bytes)

/* Pins for the loader request */

void loader_port_init(void)

{
  byte bVar1;
  
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  uart_reg_set(7,0xe4);
  uart_reg_set(9,0);
  uart_reg_set(8,8);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 0x10;
  bVar1 = 0;
  do {
    DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfb;
    DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfb;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x32);
  DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfb;
  DAT_ram_fffff420 = DAT_ram_fffff420 | 3;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0xfc;
  return;
}


/* ---- disassembly ----
ram:000a7a08  add -0x4,sp
ram:000a7a0a  st.w lp,0x0[sp]
ram:000a7a0e  set1 0x6,-0xbe0[r0]
ram:000a7a12  set1 0x6,-0xbc0[r0]
ram:000a7a16  clr1 0x6,-0xc00[r0]
ram:000a7a1a  clr1 0x7,-0xbe0[r0]
ram:000a7a1e  set1 0x7,-0xbc0[r0]
ram:000a7a22  clr1 0x7,-0xc00[r0]
ram:000a7a26  movea 0x84,r0,r10
ram:000a7a2a  ori 0x60,r10,r10
ram:000a7a2e  mov r10,r17
ram:000a7a30  mov r17,r7
ram:000a7a32  mov 0x7,r6
ram:000a7a34  jarl 0x000a7e56,lp
ram:000a7a38  mov 0x9,r6
ram:000a7a3a  mov 0x0,r7
ram:000a7a3c  jarl 0x000a7e56,lp
ram:000a7a40  mov 0x8,r6
ram:000a7a42  mov 0x8,r7
ram:000a7a44  jarl 0x000a7e56,lp
ram:000a7a48  clr1 0x4,-0xbd2[r0]
ram:000a7a4c  set1 0x4,-0xbf2[r0]
ram:000a7a50  mov 0x0,r10
ram:000a7a52  LAB_ram_000a7a52: clr1 0x2,-0xbda[r0]
ram:000a7a56  clr1 0x2,-0xbba[r0]
ram:000a7a5a  set1 0x2,-0xbfa[r0]
ram:000a7a5e  add 0x1,r10
ram:000a7a60  zxb r10
ram:000a7a62  mov r10,r16
ram:000a7a64  addi -0x32,r16,r0
ram:000a7a68  bnc 0x000a7a52
ram:000a7a6a  clr1 0x2,-0xbda[r0]
ram:000a7a6e  clr1 0x2,-0xbba[r0]
ram:000a7a72  clr1 0x2,-0xbfa[r0]
ram:000a7a76  set1 0x0,-0xbe0[r0]
ram:000a7a7a  clr1 0x0,-0xbc0[r0]
ram:000a7a7e  set1 0x1,-0xbe0[r0]
ram:000a7a82  clr1 0x1,-0xbc0[r0]
ram:000a7a86  ld.w 0x0[sp],lp
ram:000a7a8a  add 0x4,sp
ram:000a7a8c  jmp [lp]
*/
