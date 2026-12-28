// ParkHeaterCounter_get @ ram:00070336  (60 bytes)

/* Singleton: park heater fuel counter */

undefined * ParkHeaterCounter_get(void)

{
  if (DAT_ram_010aaa7c == 0) {
    DAT_ram_010aaa7c = 1;
    DAT_ram_010aaa78 = &ParkHeaterCounter_vt;
  }
  return &DAT_ram_010aaa68;
}


/* ---- disassembly ----
ram:00070336  movhi 0x10b,r0,r19
ram:0007033a  ld.w -0x5584[r19],r19
ram:0007033e  cmp r0,r19
ram:00070340  bne 0x00070368
ram:00070342  mov 0x1,r19
ram:00070344  movhi 0x10b,r0,r1
ram:00070348  st.w r19,-0x5584[r1]
ram:0007034c  mov 0xcfd7c,r17
ram:00070352  movhi 0x10b,r0,r1
ram:00070356  st.w r17,-0x5588[r1]
ram:0007035a  mov 0xcfdf4,r16
ram:00070360  movhi 0x10b,r0,r1
ram:00070364  st.w r16,-0x5588[r1]
ram:00070368  LAB_ram_00070368: mov 0x10aaa68,r11
ram:0007036e  mov r11,r10
ram:00070370  jmp [lp]
*/
