// spi_receive @ ram:000a688a  (86 bytes)

/* (buffer, length) */

void spi_receive(undefined4 param_1,undefined2 param_2)

{
  spi_irq_off();
  DAT_ram_01082958 = 0;
  DAT_ram_01082956 = 1;
  DAT_ram_0108295a = param_2;
  DAT_ram_010c1f2c = param_1;
  spi_irq_on();
  spi_reg_set(3,0);
  return;
}


/* ---- disassembly ----
ram:000a688a  add -0xc,sp
ram:000a688c  st.w lp,0x8[sp]
ram:000a6890  st.w r28,0x4[sp]
ram:000a6894  st.w r29,0x0[sp]
ram:000a6898  mov r6,r28
ram:000a689a  mov r7,r29
ram:000a689c  zxh r29
ram:000a689e  jarl 0x000a7fd8,lp
ram:000a68a2  movhi 0x10c,r0,r1
ram:000a68a6  st.w r28,0x1f2c[r1]
ram:000a68aa  movhi 0x108,r0,r1
ram:000a68ae  st.h r0,0x2958[r1]
ram:000a68b2  movhi 0x108,r0,r1
ram:000a68b6  st.h r29,0x295a[r1]
ram:000a68ba  mov 0x1,r17
ram:000a68bc  movhi 0x108,r0,r1
ram:000a68c0  st.b r17,0x2956[r1]
ram:000a68c4  jarl 0x000a7fb6,lp
ram:000a68c8  mov 0x3,r6
ram:000a68ca  mov 0x0,r7
ram:000a68cc  jarl 0x000a8008,lp
ram:000a68d0  ld.w 0x8[sp],lp
ram:000a68d4  ld.w 0x0[sp],r29
ram:000a68d8  ld.w 0x4[sp],r28
ram:000a68dc  add 0xc,sp
ram:000a68de  jmp [lp]
*/
