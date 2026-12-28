// loader_port_init @ ram:000a88ba  (134 bytes)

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
ram:000a88ba  add -0x4,sp
ram:000a88bc  st.w lp,0x0[sp]
ram:000a88c0  set1 0x6,-0xbe0[r0]
ram:000a88c4  set1 0x6,-0xbc0[r0]
ram:000a88c8  clr1 0x6,-0xc00[r0]
ram:000a88cc  clr1 0x7,-0xbe0[r0]
ram:000a88d0  set1 0x7,-0xbc0[r0]
ram:000a88d4  clr1 0x7,-0xc00[r0]
ram:000a88d8  movea 0x84,r0,r10
ram:000a88dc  ori 0x60,r10,r10
ram:000a88e0  mov r10,r17
ram:000a88e2  mov r17,r7
ram:000a88e4  mov 0x7,r6
ram:000a88e6  jarl 0x000a8d08,lp
ram:000a88ea  mov 0x9,r6
ram:000a88ec  mov 0x0,r7
ram:000a88ee  jarl 0x000a8d08,lp
ram:000a88f2  mov 0x8,r6
ram:000a88f4  mov 0x8,r7
ram:000a88f6  jarl 0x000a8d08,lp
ram:000a88fa  clr1 0x4,-0xbd2[r0]
ram:000a88fe  set1 0x4,-0xbf2[r0]
ram:000a8902  mov 0x0,r10
ram:000a8904  LAB_ram_000a8904: clr1 0x2,-0xbda[r0]
ram:000a8908  clr1 0x2,-0xbba[r0]
ram:000a890c  set1 0x2,-0xbfa[r0]
ram:000a8910  add 0x1,r10
ram:000a8912  zxb r10
ram:000a8914  mov r10,r16
ram:000a8916  addi -0x32,r16,r0
ram:000a891a  bnc 0x000a8904
ram:000a891c  clr1 0x2,-0xbda[r0]
ram:000a8920  clr1 0x2,-0xbba[r0]
ram:000a8924  clr1 0x2,-0xbfa[r0]
ram:000a8928  set1 0x0,-0xbe0[r0]
ram:000a892c  clr1 0x0,-0xbc0[r0]
ram:000a8930  set1 0x1,-0xbe0[r0]
ram:000a8934  clr1 0x1,-0xbc0[r0]
ram:000a8938  ld.w 0x0[sp],lp
ram:000a893c  add 0x4,sp
ram:000a893e  jmp [lp]
*/
