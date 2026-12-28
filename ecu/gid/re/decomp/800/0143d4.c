// FUN_ram_000143d4 @ ram:000143d4  (38 bytes)

void FUN_ram_000143d4(void)

{
  DAT_ram_01044df4 = DAT_ram_01044df4 | 4;
  if (DAT_ram_01003130 != 0) {
    FUN_ram_00013dea();
  }
  return;
}


/* ---- disassembly ----
ram:000143d4  add -0x4,sp
ram:000143d6  st.w lp,0x0[sp]
ram:000143da  movhi 0x104,r0,r1
ram:000143de  set1 0x2,0x4df4[r1]
ram:000143e2  movhi 0x100,r0,r17
ram:000143e6  ld.w 0x3130[r17],r17
ram:000143ea  cmp r0,r17
ram:000143ec  be 0x000143f2
ram:000143ee  jarl 0x00013dea,lp
ram:000143f2  LAB_ram_000143f2: ld.w 0x0[sp],lp
ram:000143f6  add 0x4,sp
ram:000143f8  jmp [lp]
*/
