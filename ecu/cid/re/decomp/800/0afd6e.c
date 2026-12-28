// operator_delete @ ram:000afd6e  (32 bytes)

/* Frees when not null */

void operator_delete(int param_1)

{
  if (param_1 != 0) {
    free();
  }
  return;
}


/* ---- disassembly ----
ram:000afd6e  add -0x8,sp
ram:000afd70  st.w lp,0x4[sp]
ram:000afd74  st.w r28,0x0[sp]
ram:000afd78  mov sp,r28
ram:000afd7a  cmp r0,r6
ram:000afd7c  be 0x000afd82
ram:000afd7e  jarl 0x000b84a6,lp
ram:000afd82  LAB_ram_000afd82: ld.w 0x4[sp],lp
ram:000afd86  ld.w 0x0[sp],r28
ram:000afd8a  add 0x8,sp
ram:000afd8c  jmp [lp]
*/
