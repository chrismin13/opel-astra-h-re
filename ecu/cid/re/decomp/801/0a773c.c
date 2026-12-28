// spi_receive @ ram:000a773c  (86 bytes)

/* (buffer, length) */

void spi_receive(undefined4 param_1,undefined2 param_2)

{
  spi_irq_off();
  DAT_ram_01082958 = 0;
  DAT_ram_01082956 = 1;
  DAT_ram_0108295a = param_2;
  DAT_ram_010c2854 = param_1;
  spi_irq_on();
  spi_reg_set(3,0);
  return;
}


/* ---- disassembly ----
ram:000a773c  add -0xc,sp
ram:000a773e  st.w lp,0x8[sp]
ram:000a7742  st.w r28,0x4[sp]
ram:000a7746  st.w r29,0x0[sp]
ram:000a774a  mov r6,r28
ram:000a774c  mov r7,r29
ram:000a774e  zxh r29
ram:000a7750  jarl 0x000a8e8a,lp
ram:000a7754  movhi 0x10c,r0,r1
ram:000a7758  st.w r28,0x2854[r1]
ram:000a775c  movhi 0x108,r0,r1
ram:000a7760  st.h r0,0x2958[r1]
ram:000a7764  movhi 0x108,r0,r1
ram:000a7768  st.h r29,0x295a[r1]
ram:000a776c  mov 0x1,r17
ram:000a776e  movhi 0x108,r0,r1
ram:000a7772  st.b r17,0x2956[r1]
ram:000a7776  jarl 0x000a8e68,lp
ram:000a777a  mov 0x3,r6
ram:000a777c  mov 0x0,r7
ram:000a777e  jarl 0x000a8eba,lp
ram:000a7782  ld.w 0x8[sp],lp
ram:000a7786  ld.w 0x0[sp],r29
ram:000a778a  ld.w 0x4[sp],r28
ram:000a778e  add 0xc,sp
ram:000a7790  jmp [lp]
*/
