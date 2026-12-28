// pm_was_restart @ ram:000a4622  (30 bytes)

/* Once after a restart by diagnosis */

bool pm_was_restart(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_010c27fa != '\0';
  if (bVar1) {
    DAT_ram_010c27fa = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a4622  movhi 0x10c,r0,r17
ram:000a4626  ld.bu 0x27fa[r17],r17
ram:000a462a  cmp r0,r17
ram:000a462c  be 0x000a463a
ram:000a462e  movhi 0x10c,r0,r1
ram:000a4632  st.b r0,0x27fa[r1]
ram:000a4636  mov 0x1,r11
ram:000a4638  br 0x000a463c
ram:000a463a  LAB_ram_000a463a: mov 0x0,r11
ram:000a463c  LAB_ram_000a463c: mov r11,r10
ram:000a463e  jmp [lp]
*/
