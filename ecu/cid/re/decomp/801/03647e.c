// timers_instance @ ram:0003647e  (90 bytes)

/* Wake-up timer object 0x1003FC8 */

undefined * timers_instance(void)

{
  if (DAT_ram_010848a0 == 0) {
    DAT_ram_010848a0 = 1;
    DAT_ram_0108489c = &DAT_ram_000c11b0;
    DAT_ram_01084880 = &DAT_ram_000c11c0;
    DAT_ram_01084884 = 0;
    cxx_register_static_dtor(&DAT_ram_010801e4);
  }
  return &DAT_ram_010847a4;
}


/* ---- disassembly ----
ram:0003647e  add -0x4,sp
ram:00036480  st.w lp,0x0[sp]
ram:00036484  movhi 0x108,r0,r19
ram:00036488  ld.w 0x48a0[r19],r19
ram:0003648c  cmp r0,r19
ram:0003648e  bne 0x000364c8
ram:00036490  mov 0x1,r19
ram:00036492  movhi 0x108,r0,r1
ram:00036496  st.w r19,0x48a0[r1]
ram:0003649a  mov 0xc11b0,r17
ram:000364a0  movhi 0x108,r0,r1
ram:000364a4  st.w r17,0x489c[r1]
ram:000364a8  mov 0xc11c0,r16
ram:000364ae  movhi 0x108,r0,r1
ram:000364b2  st.w r16,0x4880[r1]
ram:000364b6  movhi 0x108,r0,r1
ram:000364ba  st.w r0,0x4884[r1]
ram:000364be  mov 0x10801e4,r6
ram:000364c4  jarl 0x000b010e,lp
ram:000364c8  LAB_ram_000364c8: mov 0x10847a4,r11
ram:000364ce  mov r11,r10
ram:000364d0  ld.w 0x0[sp],lp
ram:000364d4  add 0x4,sp
ram:000364d6  jmp [lp]
*/
