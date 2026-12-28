// clock_static_ctors @ ram:000361d8  (44 bytes)

/* Constructors of the clock objects */

void clock_static_ctors(void)

{
  ClockDate_ctor(&clock_object);
  cxx_register_static_dtor(&DAT_ram_010801d8);
  ClockSettings_ctor(&clock_settings);
  return;
}


/* ---- disassembly ----
ram:000361d8  add -0x4,sp
ram:000361da  st.w lp,0x0[sp]
ram:000361de  mov 0x1084758,r6
ram:000361e4  jarl 0x00032b40,lp
ram:000361e8  mov 0x10801d8,r6
ram:000361ee  jarl 0x000b010e,lp
ram:000361f2  mov 0x1084748,r6
ram:000361f8  jarl 0x00035cc6,lp
ram:000361fc  ld.w 0x0[sp],lp
ram:00036200  add 0x4,sp
ram:00036202  jmp [lp]
*/
