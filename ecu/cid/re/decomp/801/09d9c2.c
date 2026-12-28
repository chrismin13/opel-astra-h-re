// SettingsDB_Instance @ ram:0009d9c2  (64 bytes)

/* Single instance 10413b4 */

undefined * SettingsDB_Instance(void)

{
  if (DAT_ram_010c2300 == 0) {
    DAT_ram_010c2300 = 1;
    SettingsDB_ctor(&settings_db);
    cxx_register_static_dtor(&DAT_ram_01082820);
  }
  return &settings_db;
}


/* ---- disassembly ----
ram:0009d9c2  add -0x4,sp
ram:0009d9c4  st.w lp,0x0[sp]
ram:0009d9c8  movhi 0x10c,r0,r19
ram:0009d9cc  ld.w 0x2300[r19],r19
ram:0009d9d0  cmp r0,r19
ram:0009d9d2  bne 0x0009d9f2
ram:0009d9d4  mov 0x1,r19
ram:0009d9d6  movhi 0x10c,r0,r1
ram:0009d9da  st.w r19,0x2300[r1]
ram:0009d9de  mov 0x10c22d4,r6
ram:0009d9e4  jarl 0x0009da02,lp
ram:0009d9e8  mov 0x1082820,r6
ram:0009d9ee  jarl 0x000b010e,lp
ram:0009d9f2  LAB_ram_0009d9f2: mov 0x10c22d4,r11
ram:0009d9f8  mov r11,r10
ram:0009d9fa  ld.w 0x0[sp],lp
ram:0009d9fe  add 0x4,sp
ram:0009da00  jmp [lp]
*/
