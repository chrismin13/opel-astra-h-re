// gui_rect_intersect @ ram:000b4dfe  (66 bytes)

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
ram:000b4dfe  ld.h 0x0[r6],r17
ram:000b4e02  ld.h 0x0[r7],r10
ram:000b4e06  cmp r10,r17
ram:000b4e08  bge 0x000b4e0e
ram:000b4e0a  st.h r10,0x0[r6]
ram:000b4e0e  LAB_ram_000b4e0e: ld.h 0x2[r6],r15
ram:000b4e12  ld.h 0x2[r7],r10
ram:000b4e16  cmp r10,r15
ram:000b4e18  bge 0x000b4e1e
ram:000b4e1a  st.h r10,0x2[r6]
ram:000b4e1e  LAB_ram_000b4e1e: ld.h 0x4[r6],r13
ram:000b4e22  ld.h 0x4[r7],r10
ram:000b4e26  cmp r10,r13
ram:000b4e28  ble 0x000b4e2e
ram:000b4e2a  st.h r10,0x4[r6]
ram:000b4e2e  LAB_ram_000b4e2e: ld.h 0x6[r6],r11
ram:000b4e32  ld.h 0x6[r7],r12
ram:000b4e36  cmp r12,r11
ram:000b4e38  ble 0x000b4e3e
ram:000b4e3a  st.h r12,0x6[r6]
ram:000b4e3e  LAB_ram_000b4e3e: jmp [lp]
*/
