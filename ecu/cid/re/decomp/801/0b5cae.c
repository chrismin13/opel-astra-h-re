// gui_rect_intersect @ ram:000b5cae  (66 bytes)

/* In place */

void gui_rect_intersect(short *param_1,short *param_2)

{
  if (*param_1 < *param_2) {
    *param_1 = *param_2;
  }
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  if (param_2[3] < param_1[3]) {
    param_1[3] = param_2[3];
  }
  return;
}


/* ---- disassembly ----
ram:000b5cae  ld.h 0x0[r6],r17
ram:000b5cb2  ld.h 0x0[r7],r10
ram:000b5cb6  cmp r10,r17
ram:000b5cb8  bge 0x000b5cbe
ram:000b5cba  st.h r10,0x0[r6]
ram:000b5cbe  LAB_ram_000b5cbe: ld.h 0x2[r6],r15
ram:000b5cc2  ld.h 0x2[r7],r10
ram:000b5cc6  cmp r10,r15
ram:000b5cc8  bge 0x000b5cce
ram:000b5cca  st.h r10,0x2[r6]
ram:000b5cce  LAB_ram_000b5cce: ld.h 0x4[r6],r13
ram:000b5cd2  ld.h 0x4[r7],r10
ram:000b5cd6  cmp r10,r13
ram:000b5cd8  ble 0x000b5cde
ram:000b5cda  st.h r10,0x4[r6]
ram:000b5cde  LAB_ram_000b5cde: ld.h 0x6[r6],r11
ram:000b5ce2  ld.h 0x6[r7],r12
ram:000b5ce6  cmp r12,r11
ram:000b5ce8  ble 0x000b5cee
ram:000b5cea  st.h r12,0x6[r6]
ram:000b5cee  LAB_ram_000b5cee: jmp [lp]
*/
