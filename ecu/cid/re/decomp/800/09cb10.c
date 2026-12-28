// SettingsDB_Instance @ ram:0009cb10  (64 bytes)

/* Single instance 10413b4 */

undefined * SettingsDB_Instance(void)

{
  if (DAT_ram_010c19d8 == 0) {
    DAT_ram_010c19d8 = 1;
    SettingsDB_ctor(&settings_db);
    cxx_register_static_dtor(&DAT_ram_01082820);
  }
  return &settings_db;
}


/* ---- disassembly ----
ram:0009cb10  add -0x4,sp
ram:0009cb12  st.w lp,0x0[sp]
ram:0009cb16  movhi 0x10c,r0,r19
ram:0009cb1a  ld.w 0x19d8[r19],r19
ram:0009cb1e  cmp r0,r19
ram:0009cb20  bne 0x0009cb40
ram:0009cb22  mov 0x1,r19
ram:0009cb24  movhi 0x10c,r0,r1
ram:0009cb28  st.w r19,0x19d8[r1]
ram:0009cb2c  mov 0x10c19ac,r6
ram:0009cb32  jarl 0x0009cb50,lp
ram:0009cb36  mov 0x1082820,r6
ram:0009cb3c  jarl 0x000af25e,lp
ram:0009cb40  LAB_ram_0009cb40: mov 0x10c19ac,r11
ram:0009cb46  mov r11,r10
ram:0009cb48  ld.w 0x0[sp],lp
ram:0009cb4c  add 0x4,sp
ram:0009cb4e  jmp [lp]
*/
