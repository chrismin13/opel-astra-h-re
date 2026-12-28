// CidHeaterControl_Instance_b @ ram:000443a8  (54 bytes)

/* Copy */

undefined * CidHeaterControl_Instance_b(void)

{
  if (DAT_ram_010d4fcc == 0) {
    DAT_ram_010d4fcc = 1;
    cxx_register_static_dtor(&DAT_ram_010802d4);
  }
  return &g_heater_control;
}


/* ---- disassembly ----
ram:000443a8  add -0x4,sp
ram:000443aa  st.w lp,0x0[sp]
ram:000443ae  movhi 0x10d,r0,r17
ram:000443b2  ld.w 0x4fcc[r17],r17
ram:000443b6  cmp r0,r17
ram:000443b8  bne 0x000443ce
ram:000443ba  mov 0x1,r16
ram:000443bc  movhi 0x10d,r0,r1
ram:000443c0  st.w r16,0x4fcc[r1]
ram:000443c4  mov 0x10802d4,r6
ram:000443ca  jarl 0x000b010e,lp
ram:000443ce  LAB_ram_000443ce: mov 0x10d4fd0,r11
ram:000443d4  mov r11,r10
ram:000443d6  ld.w 0x0[sp],lp
ram:000443da  add 0x4,sp
ram:000443dc  jmp [lp]
*/
