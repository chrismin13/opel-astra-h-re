// FUN_ram_000ac65a @ ram:000ac65a  (34 bytes)

undefined ** FUN_ram_000ac65a(undefined *param_1)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_PTR_ram_000f3624; (ppuVar1 != (undefined **)0x0 && (ppuVar1[5] != param_1));
      ppuVar1 = (undefined **)*ppuVar1) {
  }
  return ppuVar1;
}


/* ---- disassembly ----
ram:000ac65a  mov 0xf3624,r10
ram:000ac660  br 0x000ac672
ram:000ac662  LAB_ram_000ac662: ld.w 0x14[r10],r17
ram:000ac666  cmp r6,r17
ram:000ac668  bne 0x000ac66e
ram:000ac66a  mov r10,r11
ram:000ac66c  br 0x000ac678
ram:000ac66e  LAB_ram_000ac66e: ld.w 0x0[r10],r10
ram:000ac672  LAB_ram_000ac672: cmp r0,r10
ram:000ac674  bne 0x000ac662
ram:000ac676  mov r10,r11
ram:000ac678  LAB_ram_000ac678: mov r11,r10
ram:000ac67a  jmp [lp]
*/
