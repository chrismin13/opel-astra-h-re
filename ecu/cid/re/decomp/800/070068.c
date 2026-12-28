// DistanceCounter_get @ ram:00070068  (60 bytes)

/* Singleton: distance rolling counter (LS-CAN) */

undefined * DistanceCounter_get(void)

{
  if (DAT_ram_010aa920 == 0) {
    DAT_ram_010aa920 = 1;
    DAT_ram_010aa91c = &DistanceCounter_vt;
  }
  return &DAT_ram_010aa90c;
}


/* ---- disassembly ----
ram:00070068  movhi 0x10b,r0,r19
ram:0007006c  ld.w -0x56e0[r19],r19
ram:00070070  cmp r0,r19
ram:00070072  bne 0x0007009a
ram:00070074  mov 0x1,r19
ram:00070076  movhi 0x10b,r0,r1
ram:0007007a  st.w r19,-0x56e0[r1]
ram:0007007e  mov 0xced5c,r17
ram:00070084  movhi 0x10b,r0,r1
ram:00070088  st.w r17,-0x56e4[r1]
ram:0007008c  mov 0xced84,r16
ram:00070092  movhi 0x10b,r0,r1
ram:00070096  st.w r16,-0x56e4[r1]
ram:0007009a  LAB_ram_0007009a: mov 0x10aa90c,r11
ram:000700a0  mov r11,r10
ram:000700a2  jmp [lp]
*/
