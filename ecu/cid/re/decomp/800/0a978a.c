// crt_find_section @ ram:000a978a  (34 bytes)

/* (section) */

undefined ** crt_find_section(undefined *param_1)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_PTR_ram_00121b78; (ppuVar1 != (undefined **)0x0 && (ppuVar1[5] != param_1));
      ppuVar1 = (undefined **)*ppuVar1) {
  }
  return ppuVar1;
}


/* ---- disassembly ----
ram:000a978a  mov 0x121b78,r10
ram:000a9790  br 0x000a97a2
ram:000a9792  LAB_ram_000a9792: ld.w 0x14[r10],r17
ram:000a9796  cmp r6,r17
ram:000a9798  bne 0x000a979e
ram:000a979a  mov r10,r11
ram:000a979c  br 0x000a97a8
ram:000a979e  LAB_ram_000a979e: ld.w 0x0[r10],r10
ram:000a97a2  LAB_ram_000a97a2: cmp r0,r10
ram:000a97a4  bne 0x000a9792
ram:000a97a6  mov r10,r11
ram:000a97a8  LAB_ram_000a97a8: mov r11,r10
ram:000a97aa  jmp [lp]
*/
