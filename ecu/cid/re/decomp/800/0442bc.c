// CidHeaterControl_Instance_b @ ram:000442bc  (54 bytes)

/* Copy */

undefined * CidHeaterControl_Instance_b(void)

{
  if (DAT_ram_010d46a4 == 0) {
    DAT_ram_010d46a4 = 1;
    cxx_register_static_dtor(&DAT_ram_010802d4);
  }
  return &g_heater_control;
}


/* ---- disassembly ----
ram:000442bc  add -0x4,sp
ram:000442be  st.w lp,0x0[sp]
ram:000442c2  movhi 0x10d,r0,r17
ram:000442c6  ld.w 0x46a4[r17],r17
ram:000442ca  cmp r0,r17
ram:000442cc  bne 0x000442e2
ram:000442ce  mov 0x1,r16
ram:000442d0  movhi 0x10d,r0,r1
ram:000442d4  st.w r16,0x46a4[r1]
ram:000442d8  mov 0x10802d4,r6
ram:000442de  jarl 0x000af25e,lp
ram:000442e2  LAB_ram_000442e2: mov 0x10d46a8,r11
ram:000442e8  mov r11,r10
ram:000442ea  ld.w 0x0[sp],lp
ram:000442ee  add 0x4,sp
ram:000442f0  jmp [lp]
*/
