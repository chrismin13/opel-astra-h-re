// FuMain_get @ ram:0009192a  (68 bytes)

/* Single instance of the main unit */

undefined * FuMain_get(void)

{
  if (fumain_ready == 0) {
    fumain_ready = 1;
    FuMain_ctor(&DAT_ram_010b8470,0xc,5);
    cxx_register_static_dtor(&DAT_ram_010827fc);
  }
  return &DAT_ram_010b8470;
}


/* ---- disassembly ----
ram:0009192a  add -0x4,sp
ram:0009192c  st.w lp,0x0[sp]
ram:00091930  movhi 0x10c,r0,r19
ram:00091934  ld.w -0x56c8[r19],r19
ram:00091938  cmp r0,r19
ram:0009193a  bne 0x0009195e
ram:0009193c  mov 0x1,r19
ram:0009193e  movhi 0x10c,r0,r1
ram:00091942  st.w r19,-0x56c8[r1]
ram:00091946  mov 0x10b8470,r6
ram:0009194c  mov 0xc,r7
ram:0009194e  mov 0x5,r8
ram:00091950  jarl 0x00091e80,lp
ram:00091954  mov 0x10827fc,r6
ram:0009195a  jarl 0x000b010e,lp
ram:0009195e  LAB_ram_0009195e: mov 0x10b8470,r11
ram:00091964  mov r11,r10
ram:00091966  ld.w 0x0[sp],lp
ram:0009196a  add 0x4,sp
ram:0009196c  jmp [lp]
*/
