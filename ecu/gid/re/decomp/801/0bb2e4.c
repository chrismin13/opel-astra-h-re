// FUN_ram_000bb2e4 @ ram:000bb2e4  (66 bytes)

void FUN_ram_000bb2e4(short *param_1,short *param_2)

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
ram:000bb2e4  ld.h 0x0[r6],r17
ram:000bb2e8  ld.h 0x0[r7],r10
ram:000bb2ec  cmp r10,r17
ram:000bb2ee  bge 0x000bb2f4
ram:000bb2f0  st.h r10,0x0[r6]
ram:000bb2f4  LAB_ram_000bb2f4: ld.h 0x2[r6],r15
ram:000bb2f8  ld.h 0x2[r7],r10
ram:000bb2fc  cmp r10,r15
ram:000bb2fe  bge 0x000bb304
ram:000bb300  st.h r10,0x2[r6]
ram:000bb304  LAB_ram_000bb304: ld.h 0x4[r6],r13
ram:000bb308  ld.h 0x4[r7],r10
ram:000bb30c  cmp r10,r13
ram:000bb30e  ble 0x000bb314
ram:000bb310  st.h r10,0x4[r6]
ram:000bb314  LAB_ram_000bb314: ld.h 0x6[r6],r11
ram:000bb318  ld.h 0x6[r7],r12
ram:000bb31c  cmp r12,r11
ram:000bb31e  ble 0x000bb324
ram:000bb320  st.h r12,0x6[r6]
ram:000bb324  LAB_ram_000bb324: jmp [lp]
*/
