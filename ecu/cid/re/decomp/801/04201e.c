// CidHeaterControl_Instance @ ram:0004201e  (54 bytes)

/* The heater control object (0Ch bytes at 10D46A8) */

undefined * CidHeaterControl_Instance(void)

{
  if (DAT_ram_010d4fcc == 0) {
    DAT_ram_010d4fcc = 1;
    cxx_register_static_dtor(&DAT_ram_010802ac);
  }
  return &g_heater_control;
}


/* ---- disassembly ----
ram:0004201e  add -0x4,sp
ram:00042020  st.w lp,0x0[sp]
ram:00042024  movhi 0x10d,r0,r17
ram:00042028  ld.w 0x4fcc[r17],r17
ram:0004202c  cmp r0,r17
ram:0004202e  bne 0x00042044
ram:00042030  mov 0x1,r16
ram:00042032  movhi 0x10d,r0,r1
ram:00042036  st.w r16,0x4fcc[r1]
ram:0004203a  mov 0x10802ac,r6
ram:00042040  jarl 0x000b010e,lp
ram:00042044  LAB_ram_00042044: mov 0x10d4fd0,r11
ram:0004204a  mov r11,r10
ram:0004204c  ld.w 0x0[sp],lp
ram:00042050  add 0x4,sp
ram:00042052  jmp [lp]
*/
