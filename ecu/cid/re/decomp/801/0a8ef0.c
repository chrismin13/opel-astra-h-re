// spi_reg_get @ ram:000a8ef0  (38 bytes)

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
ram:000a8ef0  mov 0x0,r10
ram:000a8ef2  mov r6,r11
ram:000a8ef4  cmp 0x4,r11
ram:000a8ef6  bne 0x000a8f0c
ram:000a8ef8  ld.bu -0x300[r0],r16
ram:000a8efc  andi 0x1,r16,r17
ram:000a8f00  cmp r0,r17
ram:000a8f02  bne 0x000a8f0c
ram:000a8f04  ld.bu -0x2fe[r0],r10
ram:000a8f08  st.b r0,-0x2fc[r0]
ram:000a8f0c  LAB_ram_000a8f0c: mov r10,r15
ram:000a8f0e  mov r15,r11
ram:000a8f10  zxb r11
ram:000a8f12  mov r11,r10
ram:000a8f14  jmp [lp]
*/
