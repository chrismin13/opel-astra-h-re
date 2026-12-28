// CidHeaterControl_Instance @ ram:00041f44  (54 bytes)

/* The heater control object (0Ch bytes at 10D46A8) */

undefined * CidHeaterControl_Instance(void)

{
  if (DAT_ram_010d46a4 == 0) {
    DAT_ram_010d46a4 = 1;
    cxx_register_static_dtor(&DAT_ram_010802ac);
  }
  return &g_heater_control;
}


/* ---- disassembly ----
ram:00041f44  add -0x4,sp
ram:00041f46  st.w lp,0x0[sp]
ram:00041f4a  movhi 0x10d,r0,r17
ram:00041f4e  ld.w 0x46a4[r17],r17
ram:00041f52  cmp r0,r17
ram:00041f54  bne 0x00041f6a
ram:00041f56  mov 0x1,r16
ram:00041f58  movhi 0x10d,r0,r1
ram:00041f5c  st.w r16,0x46a4[r1]
ram:00041f60  mov 0x10802ac,r6
ram:00041f66  jarl 0x000af25e,lp
ram:00041f6a  LAB_ram_00041f6a: mov 0x10d46a8,r11
ram:00041f70  mov r11,r10
ram:00041f72  ld.w 0x0[sp],lp
ram:00041f76  add 0x4,sp
ram:00041f78  jmp [lp]
*/
