// UnitText_StaticInit @ ram:000a2c50  (34 bytes)

/* Builds the global object 10418B0 */

void UnitText_StaticInit(void)

{
  UnitText_ctor(&units_now);
  cxx_register_static_dtor(&DAT_ram_01082928);
  return;
}


/* ---- disassembly ----
ram:000a2c50  add -0x4,sp
ram:000a2c52  st.w lp,0x0[sp]
ram:000a2c56  mov 0x10c1ea8,r6
ram:000a2c5c  jarl 0x000a2b54,lp
ram:000a2c60  mov 0x1082928,r6
ram:000a2c66  jarl 0x000af25e,lp
ram:000a2c6a  ld.w 0x0[sp],lp
ram:000a2c6e  add 0x4,sp
ram:000a2c70  jmp [lp]
*/
