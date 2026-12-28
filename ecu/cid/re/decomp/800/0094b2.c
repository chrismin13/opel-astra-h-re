// os_flag_clear @ ram:000094b2  (54 bytes)

/* (mask) Clears global event flags */

void os_flag_clear(uint param_1)

{
  irq_disable();
  DAT_ram_01083290 = DAT_ram_01083290 & ~param_1 & 0x11f;
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:000094b2  add -0x8,sp
ram:000094b4  st.w lp,0x4[sp]
ram:000094b8  st.w r29,0x0[sp]
ram:000094bc  mov r6,r29
ram:000094be  jarl 0x000aa4d8,lp
ram:000094c2  not r29,r17
ram:000094c4  andi 0x11f,r17,r16
ram:000094c8  mov 0x1083290,r10
ram:000094ce  ld.w 0x0[r10],r15
ram:000094d2  and r16,r15
ram:000094d4  st.w r15,0x0[r10]
ram:000094d8  jarl 0x000aa4ee,lp
ram:000094dc  ld.w 0x4[sp],lp
ram:000094e0  ld.w 0x0[sp],r29
ram:000094e4  add 0x8,sp
ram:000094e6  jmp [lp]
*/
