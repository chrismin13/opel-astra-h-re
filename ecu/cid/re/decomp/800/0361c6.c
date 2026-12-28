// clock_static_ctors @ ram:000361c6  (44 bytes)

/* Constructors of the clock objects */

void clock_static_ctors(void)

{
  ClockDate_ctor(&clock_object);
  cxx_register_static_dtor(&DAT_ram_010801d8);
  ClockSettings_ctor(&clock_settings);
  return;
}


/* ---- disassembly ----
ram:000361c6  add -0x4,sp
ram:000361c8  st.w lp,0x0[sp]
ram:000361cc  mov 0x1084758,r6
ram:000361d2  jarl 0x00032b2e,lp
ram:000361d6  mov 0x10801d8,r6
ram:000361dc  jarl 0x000af25e,lp
ram:000361e0  mov 0x1084748,r6
ram:000361e6  jarl 0x00035cb4,lp
ram:000361ea  ld.w 0x0[sp],lp
ram:000361ee  add 0x4,sp
ram:000361f0  jmp [lp]
*/
