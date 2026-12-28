// FUN_ram_000ac4d2 @ ram:000ac4d2  (46 bytes)

void FUN_ram_000ac4d2(void)

{
  if (DAT_ram_fffff544 != 3) {
    DAT_ram_fffff542 = 7999;
    DAT_ram_fffff544 = DAT_ram_fffff544 & 0xfe | 3;
  }
  return;
}


/* ---- disassembly ----
ram:000ac4d2  ld.bu -0xabc[r0],r17
ram:000ac4d6  cmp 0x3,r17
ram:000ac4d8  be 0x000ac4fe
ram:000ac4da  clr1 0x0,-0xabc[r0]
ram:000ac4de  set1 0x0,-0xabc[r0]
ram:000ac4e2  movea -0xabc,r0,r16
ram:000ac4e6  ld.bu 0x0[r16],r15
ram:000ac4ea  ori 0x0,r15,r15
ram:000ac4ee  st.b r15,0x0[r16]
ram:000ac4f2  movea 0x1f3f,r0,r14
ram:000ac4f6  st.h r14,-0xabe[r0]
ram:000ac4fa  set1 0x1,-0xabc[r0]
ram:000ac4fe  LAB_ram_000ac4fe: jmp [lp]
*/
