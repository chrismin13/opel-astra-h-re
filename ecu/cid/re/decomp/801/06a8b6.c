// eeprom_spi_status @ ram:0006a8b6  (190 bytes)

/* Status register of the chip */

undefined1 eeprom_spi_status(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  eeprom_deselect();
  DAT_ram_010aa51c = '\0';
  DAT_ram_010aa51d = '\0';
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  eeprom_select();
  DAT_ram_010aa4f4 = 5;
  DAT_ram_010aa4f5 = 0;
  spi_send(&DAT_ram_010aa4f4,1);
  do {
  } while (DAT_ram_010aa51c == '\0');
  DAT_ram_010aa51c = 0;
  spi_receive(&uStack_5,1);
  do {
  } while (DAT_ram_010aa51d == '\0');
  DAT_ram_010aa51d = 0;
  eeprom_deselect();
  return uStack_5;
}


/* ---- disassembly ----
ram:0006a8b6  add -0x8,sp
ram:0006a8b8  st.w lp,0x4[sp]
ram:0006a8bc  jarl 0x000a411a,lp
ram:0006a8c0  movhi 0x10b,r0,r1
ram:0006a8c4  st.b r0,-0x5ae4[r1]
ram:0006a8c8  movhi 0x10b,r0,r1
ram:0006a8cc  st.b r0,-0x5ae3[r1]
ram:0006a8d0  mov 0x0,r10
ram:0006a8d2  LAB_ram_0006a8d2: nop
ram:0006a8d4  nop
ram:0006a8d6  nop
ram:0006a8d8  nop
ram:0006a8da  nop
ram:0006a8dc  nop
ram:0006a8de  nop
ram:0006a8e0  nop
ram:0006a8e2  nop
ram:0006a8e4  nop
ram:0006a8e6  nop
ram:0006a8e8  nop
ram:0006a8ea  nop
ram:0006a8ec  nop
ram:0006a8ee  nop
ram:0006a8f0  nop
ram:0006a8f2  nop
ram:0006a8f4  nop
ram:0006a8f6  nop
ram:0006a8f8  nop
ram:0006a8fa  add 0x1,r10
ram:0006a8fc  zxb r10
ram:0006a8fe  mov r10,r17
ram:0006a900  addi -0x10,r17,r0
ram:0006a904  bnc 0x0006a8d2
ram:0006a906  jarl 0x000a410c,lp
ram:0006a90a  mov 0x5,r16
ram:0006a90c  movhi 0x10b,r0,r1
ram:0006a910  st.b r16,-0x5b0c[r1]
ram:0006a914  mov 0x10aa4f4,r14
ram:0006a91a  addi 0x1,r14,r15
ram:0006a91e  st.b r0,0x0[r15]
ram:0006a922  mov 0x10aa4f4,r6
ram:0006a928  mov 0x1,r7
ram:0006a92a  jarl 0x000a7792,lp
ram:0006a92e  LAB_ram_0006a92e: movhi 0x10b,r0,r13
ram:0006a932  ld.bu -0x5ae4[r13],r13
ram:0006a936  cmp r0,r13
ram:0006a938  be 0x0006a92e
ram:0006a93a  movhi 0x10b,r0,r1
ram:0006a93e  st.b r0,-0x5ae4[r1]
ram:0006a942  movea 0x3,sp,r6
ram:0006a946  mov 0x1,r7
ram:0006a948  jarl 0x000a773c,lp
ram:0006a94c  LAB_ram_0006a94c: movhi 0x10b,r0,r12
ram:0006a950  ld.bu -0x5ae3[r12],r12
ram:0006a954  cmp r0,r12
ram:0006a956  be 0x0006a94c
ram:0006a958  movhi 0x10b,r0,r1
ram:0006a95c  st.b r0,-0x5ae3[r1]
ram:0006a960  jarl 0x000a411a,lp
ram:0006a964  ld.bu 0x3[sp],r11
ram:0006a968  zxb r11
ram:0006a96a  mov r11,r10
ram:0006a96c  ld.w 0x4[sp],lp
ram:0006a970  add 0x8,sp
ram:0006a972  jmp [lp]
*/
