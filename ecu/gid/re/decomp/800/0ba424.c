// FUN_ram_000ba424 @ ram:000ba424  (66 bytes)

void FUN_ram_000ba424(short *param_1,short *param_2)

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
ram:000ba424  ld.h 0x0[r6],r17
ram:000ba428  ld.h 0x0[r7],r10
ram:000ba42c  cmp r10,r17
ram:000ba42e  bge 0x000ba434
ram:000ba430  st.h r10,0x0[r6]
ram:000ba434  LAB_ram_000ba434: ld.h 0x2[r6],r15
ram:000ba438  ld.h 0x2[r7],r10
ram:000ba43c  cmp r10,r15
ram:000ba43e  bge 0x000ba444
ram:000ba440  st.h r10,0x2[r6]
ram:000ba444  LAB_ram_000ba444: ld.h 0x4[r6],r13
ram:000ba448  ld.h 0x4[r7],r10
ram:000ba44c  cmp r10,r13
ram:000ba44e  ble 0x000ba454
ram:000ba450  st.h r10,0x4[r6]
ram:000ba454  LAB_ram_000ba454: ld.h 0x6[r6],r11
ram:000ba458  ld.h 0x6[r7],r12
ram:000ba45c  cmp r12,r11
ram:000ba45e  ble 0x000ba464
ram:000ba460  st.h r12,0x6[r6]
ram:000ba464  LAB_ram_000ba464: jmp [lp]
*/
