// FuelCounter_get @ ram:000702a6  (60 bytes)

/* Singleton: injected fuel rolling counter */

undefined * FuelCounter_get(void)

{
  if (DAT_ram_010aaa64 == 0) {
    DAT_ram_010aaa64 = 1;
    DAT_ram_010aaa60 = &FuelCounter_vt;
  }
  return &DAT_ram_010aaa50;
}


/* ---- disassembly ----
ram:000702a6  movhi 0x10b,r0,r19
ram:000702aa  ld.w -0x559c[r19],r19
ram:000702ae  cmp r0,r19
ram:000702b0  bne 0x000702d8
ram:000702b2  mov 0x1,r19
ram:000702b4  movhi 0x10b,r0,r1
ram:000702b8  st.w r19,-0x559c[r1]
ram:000702bc  mov 0xcfd7c,r17
ram:000702c2  movhi 0x10b,r0,r1
ram:000702c6  st.w r17,-0x55a0[r1]
ram:000702ca  mov 0xcfdcc,r16
ram:000702d0  movhi 0x10b,r0,r1
ram:000702d4  st.w r16,-0x55a0[r1]
ram:000702d8  LAB_ram_000702d8: mov 0x10aaa50,r11
ram:000702de  mov r11,r10
ram:000702e0  jmp [lp]
*/
