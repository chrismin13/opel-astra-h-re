// pm_was_restart @ ram:000a3770  (30 bytes)

/* Once after a restart by diagnosis */

bool pm_was_restart(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_010c1ed2 != '\0';
  if (bVar1) {
    DAT_ram_010c1ed2 = '\0';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000a3770  movhi 0x10c,r0,r17
ram:000a3774  ld.bu 0x1ed2[r17],r17
ram:000a3778  cmp r0,r17
ram:000a377a  be 0x000a3788
ram:000a377c  movhi 0x10c,r0,r1
ram:000a3780  st.b r0,0x1ed2[r1]
ram:000a3784  mov 0x1,r11
ram:000a3786  br 0x000a378a
ram:000a3788  LAB_ram_000a3788: mov 0x0,r11
ram:000a378a  LAB_ram_000a378a: mov r11,r10
ram:000a378c  jmp [lp]
*/
