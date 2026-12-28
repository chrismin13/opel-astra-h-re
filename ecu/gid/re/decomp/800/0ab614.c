// FUN_ram_000ab614 @ ram:000ab614  (46 bytes)

void FUN_ram_000ab614(void)

{
  if (DAT_ram_fffff544 != 3) {
    DAT_ram_fffff542 = 7999;
    DAT_ram_fffff544 = DAT_ram_fffff544 & 0xfe | 3;
  }
  return;
}


/* ---- disassembly ----
ram:000ab614  ld.bu -0xabc[r0],r17
ram:000ab618  cmp 0x3,r17
ram:000ab61a  be 0x000ab640
ram:000ab61c  clr1 0x0,-0xabc[r0]
ram:000ab620  set1 0x0,-0xabc[r0]
ram:000ab624  movea -0xabc,r0,r16
ram:000ab628  ld.bu 0x0[r16],r15
ram:000ab62c  ori 0x0,r15,r15
ram:000ab630  st.b r15,0x0[r16]
ram:000ab634  movea 0x1f3f,r0,r14
ram:000ab638  st.h r14,-0xabe[r0]
ram:000ab63c  set1 0x1,-0xabc[r0]
ram:000ab640  LAB_ram_000ab640: jmp [lp]
*/
