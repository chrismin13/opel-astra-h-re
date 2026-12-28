// spi_reg_get @ ram:000a803e  (38 bytes)

/* (register) */

undefined1 spi_reg_get(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 4) && ((DAT_ram_fffffd00 & 1) == 0)) {
    DAT_ram_fffffd04 = 0;
    uVar1 = DAT_ram_fffffd02;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a803e  mov 0x0,r10
ram:000a8040  mov r6,r11
ram:000a8042  cmp 0x4,r11
ram:000a8044  bne 0x000a805a
ram:000a8046  ld.bu -0x300[r0],r16
ram:000a804a  andi 0x1,r16,r17
ram:000a804e  cmp r0,r17
ram:000a8050  bne 0x000a805a
ram:000a8052  ld.bu -0x2fe[r0],r10
ram:000a8056  st.b r0,-0x2fc[r0]
ram:000a805a  LAB_ram_000a805a: mov r10,r15
ram:000a805c  mov r15,r11
ram:000a805e  zxb r11
ram:000a8060  mov r11,r10
ram:000a8062  jmp [lp]
*/
