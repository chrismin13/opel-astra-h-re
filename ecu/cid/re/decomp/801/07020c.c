// DistanceCounter_get @ ram:0007020c  (60 bytes)

/* Singleton: distance rolling counter (LS-CAN) */

undefined * DistanceCounter_get(void)

{
  if (DAT_ram_010aaa4c == 0) {
    DAT_ram_010aaa4c = 1;
    DAT_ram_010aaa48 = &DistanceCounter_vt;
  }
  return &DAT_ram_010aaa38;
}


/* ---- disassembly ----
ram:0007020c  movhi 0x10b,r0,r19
ram:00070210  ld.w -0x55b4[r19],r19
ram:00070214  cmp r0,r19
ram:00070216  bne 0x0007023e
ram:00070218  mov 0x1,r19
ram:0007021a  movhi 0x10b,r0,r1
ram:0007021e  st.w r19,-0x55b4[r1]
ram:00070222  mov 0xcfd7c,r17
ram:00070228  movhi 0x10b,r0,r1
ram:0007022c  st.w r17,-0x55b8[r1]
ram:00070230  mov 0xcfda4,r16
ram:00070236  movhi 0x10b,r0,r1
ram:0007023a  st.w r16,-0x55b8[r1]
ram:0007023e  LAB_ram_0007023e: mov 0x10aaa38,r11
ram:00070244  mov r11,r10
ram:00070246  jmp [lp]
*/
