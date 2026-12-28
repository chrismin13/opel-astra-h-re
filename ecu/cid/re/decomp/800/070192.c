// ParkHeaterCounter_get @ ram:00070192  (60 bytes)

/* Singleton: park heater fuel counter */

undefined * ParkHeaterCounter_get(void)

{
  if (DAT_ram_010aa950 == 0) {
    DAT_ram_010aa950 = 1;
    DAT_ram_010aa94c = &ParkHeaterCounter_vt;
  }
  return &DAT_ram_010aa93c;
}


/* ---- disassembly ----
ram:00070192  movhi 0x10b,r0,r19
ram:00070196  ld.w -0x56b0[r19],r19
ram:0007019a  cmp r0,r19
ram:0007019c  bne 0x000701c4
ram:0007019e  mov 0x1,r19
ram:000701a0  movhi 0x10b,r0,r1
ram:000701a4  st.w r19,-0x56b0[r1]
ram:000701a8  mov 0xced5c,r17
ram:000701ae  movhi 0x10b,r0,r1
ram:000701b2  st.w r17,-0x56b4[r1]
ram:000701b6  mov 0xcedd4,r16
ram:000701bc  movhi 0x10b,r0,r1
ram:000701c0  st.w r16,-0x56b4[r1]
ram:000701c4  LAB_ram_000701c4: mov 0x10aa93c,r11
ram:000701ca  mov r11,r10
ram:000701cc  jmp [lp]
*/
