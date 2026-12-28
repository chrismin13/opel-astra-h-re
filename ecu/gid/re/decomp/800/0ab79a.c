// FUN_ram_000ab79a @ ram:000ab79a  (34 bytes)

undefined ** FUN_ram_000ab79a(undefined *param_1)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_PTR_ram_000f228c; (ppuVar1 != (undefined **)0x0 && (ppuVar1[5] != param_1));
      ppuVar1 = (undefined **)*ppuVar1) {
  }
  return ppuVar1;
}


/* ---- disassembly ----
ram:000ab79a  mov 0xf228c,r10
ram:000ab7a0  br 0x000ab7b2
ram:000ab7a2  LAB_ram_000ab7a2: ld.w 0x14[r10],r17
ram:000ab7a6  cmp r6,r17
ram:000ab7a8  bne 0x000ab7ae
ram:000ab7aa  mov r10,r11
ram:000ab7ac  br 0x000ab7b8
ram:000ab7ae  LAB_ram_000ab7ae: ld.w 0x0[r10],r10
ram:000ab7b2  LAB_ram_000ab7b2: cmp r0,r10
ram:000ab7b4  bne 0x000ab7a2
ram:000ab7b6  mov r10,r11
ram:000ab7b8  LAB_ram_000ab7b8: mov r11,r10
ram:000ab7ba  jmp [lp]
*/
