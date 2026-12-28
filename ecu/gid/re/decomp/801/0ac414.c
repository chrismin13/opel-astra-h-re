// FUN_ram_000ac414 @ ram:000ac414  (62 bytes)

void FUN_ram_000ac414(void)

{
  if (DAT_ram_01045708 < DAT_ram_01045e34) {
    DAT_ram_fffff571 = 6;
    DAT_ram_fffff582 = 0;
    DAT_ram_fffff580 = 0;
    DAT_ram_fffff572 = 0x90;
  }
  else {
    DAT_ram_03ffa048 = DAT_ram_03ffa048 | 1;
  }
  return;
}


/* ---- disassembly ----
ram:000ac414  movhi 0x104,r0,r17
ram:000ac418  ld.w 0x5e34[r17],r17
ram:000ac41c  movhi 0x104,r0,r16
ram:000ac420  ld.w 0x5708[r16],r16
ram:000ac424  cmp r17,r16
ram:000ac426  bnc 0x000ac448
ram:000ac428  mov 0x6,r15
ram:000ac42a  st.b r15,-0xa8f[r0]
ram:000ac42e  LAB_ram_000ac42e: st.b r0,-0xa7e[r0]
ram:000ac432  st.h r0,-0xa80[r0]
ram:000ac436  movea 0x90,r0,r14
ram:000ac43a  st.b r14,-0xa8e[r0]
ram:000ac43e  ld.bu -0xa7e[r0],r13
ram:000ac442  cmp r0,r13
ram:000ac444  bne 0x000ac42e
ram:000ac446  br 0x000ac450
ram:000ac448  LAB_ram_000ac448: movhi 0x400,r0,r1
ram:000ac44c  set1 0x0,-0x5fb8[r1]
ram:000ac450  LAB_ram_000ac450: jmp [lp]
*/
