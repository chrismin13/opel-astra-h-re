// tick_timer_init @ ram:000a9602  (46 bytes)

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
ram:000a9602  ld.bu -0xabc[r0],r17
ram:000a9606  cmp 0x3,r17
ram:000a9608  be 0x000a962e
ram:000a960a  clr1 0x0,-0xabc[r0]
ram:000a960e  set1 0x0,-0xabc[r0]
ram:000a9612  movea -0xabc,r0,r16
ram:000a9616  ld.bu 0x0[r16],r15
ram:000a961a  ori 0x0,r15,r15
ram:000a961e  st.b r15,0x0[r16]
ram:000a9622  movea 0x1f3f,r0,r14
ram:000a9626  st.h r14,-0xabe[r0]
ram:000a962a  set1 0x1,-0xabc[r0]
ram:000a962e  LAB_ram_000a962e: jmp [lp]
*/
