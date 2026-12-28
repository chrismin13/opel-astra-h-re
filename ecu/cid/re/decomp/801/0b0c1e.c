// operator_delete @ ram:000b0c1e  (32 bytes)

/* Frees when not null */

void operator_delete(int param_1)

{
  if (param_1 != 0) {
    free();
  }
  return;
}


/* ---- disassembly ----
ram:000b0c1e  add -0x8,sp
ram:000b0c20  st.w lp,0x4[sp]
ram:000b0c24  st.w r28,0x0[sp]
ram:000b0c28  mov sp,r28
ram:000b0c2a  cmp r0,r6
ram:000b0c2c  be 0x000b0c32
ram:000b0c2e  jarl 0x000b9356,lp
ram:000b0c32  LAB_ram_000b0c32: ld.w 0x4[sp],lp
ram:000b0c36  ld.w 0x0[sp],r28
ram:000b0c3a  add 0x8,sp
ram:000b0c3c  jmp [lp]
*/
