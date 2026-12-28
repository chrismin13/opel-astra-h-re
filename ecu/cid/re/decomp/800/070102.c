// FuelCounter_get @ ram:00070102  (60 bytes)

/* Singleton: injected fuel rolling counter */

undefined * FuelCounter_get(void)

{
  if (DAT_ram_010aa938 == 0) {
    DAT_ram_010aa938 = 1;
    DAT_ram_010aa934 = &FuelCounter_vt;
  }
  return &DAT_ram_010aa924;
}


/* ---- disassembly ----
ram:00070102  movhi 0x10b,r0,r19
ram:00070106  ld.w -0x56c8[r19],r19
ram:0007010a  cmp r0,r19
ram:0007010c  bne 0x00070134
ram:0007010e  mov 0x1,r19
ram:00070110  movhi 0x10b,r0,r1
ram:00070114  st.w r19,-0x56c8[r1]
ram:00070118  mov 0xced5c,r17
ram:0007011e  movhi 0x10b,r0,r1
ram:00070122  st.w r17,-0x56cc[r1]
ram:00070126  mov 0xcedac,r16
ram:0007012c  movhi 0x10b,r0,r1
ram:00070130  st.w r16,-0x56cc[r1]
ram:00070134  LAB_ram_00070134: mov 0x10aa924,r11
ram:0007013a  mov r11,r10
ram:0007013c  jmp [lp]
*/
