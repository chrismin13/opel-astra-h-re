// UnitText_StaticInit @ ram:000a3b02  (34 bytes)

/* Builds the global object 10418B0 */

void UnitText_StaticInit(void)

{
  UnitText_ctor(&units_now);
  cxx_register_static_dtor(&DAT_ram_01082928);
  return;
}


/* ---- disassembly ----
ram:000a3b02  add -0x4,sp
ram:000a3b04  st.w lp,0x0[sp]
ram:000a3b08  mov 0x10c27d0,r6
ram:000a3b0e  jarl 0x000a3a06,lp
ram:000a3b12  mov 0x1082928,r6
ram:000a3b18  jarl 0x000b010e,lp
ram:000a3b1c  ld.w 0x0[sp],lp
ram:000a3b20  add 0x4,sp
ram:000a3b22  jmp [lp]
*/
