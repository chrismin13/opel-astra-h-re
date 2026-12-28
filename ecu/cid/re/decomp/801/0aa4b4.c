// tick_timer_init @ ram:000aa4b4  (46 bytes)

/* 1 ms: period 7999 */

void tick_timer_init(void)

{
  if (DAT_ram_fffff544 != 3) {
    DAT_ram_fffff542 = 7999;
    DAT_ram_fffff544 = DAT_ram_fffff544 & 0xfe | 3;
  }
  return;
}


/* ---- disassembly ----
ram:000aa4b4  ld.bu -0xabc[r0],r17
ram:000aa4b8  cmp 0x3,r17
ram:000aa4ba  be 0x000aa4e0
ram:000aa4bc  clr1 0x0,-0xabc[r0]
ram:000aa4c0  set1 0x0,-0xabc[r0]
ram:000aa4c4  movea -0xabc,r0,r16
ram:000aa4c8  ld.bu 0x0[r16],r15
ram:000aa4cc  ori 0x0,r15,r15
ram:000aa4d0  st.b r15,0x0[r16]
ram:000aa4d4  movea 0x1f3f,r0,r14
ram:000aa4d8  st.h r14,-0xabe[r0]
ram:000aa4dc  set1 0x1,-0xabc[r0]
ram:000aa4e0  LAB_ram_000aa4e0: jmp [lp]
*/
