// crt_find_section @ ram:000aa63a  (34 bytes)

/* (section) */

undefined ** crt_find_section(undefined *param_1)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_PTR_ram_00118580; (ppuVar1 != (undefined **)0x0 && (ppuVar1[5] != param_1));
      ppuVar1 = (undefined **)*ppuVar1) {
  }
  return ppuVar1;
}


/* ---- disassembly ----
ram:000aa63a  mov 0x118580,r10
ram:000aa640  br 0x000aa652
ram:000aa642  LAB_ram_000aa642: ld.w 0x14[r10],r17
ram:000aa646  cmp r6,r17
ram:000aa648  bne 0x000aa64e
ram:000aa64a  mov r10,r11
ram:000aa64c  br 0x000aa658
ram:000aa64e  LAB_ram_000aa64e: ld.w 0x0[r10],r10
ram:000aa652  LAB_ram_000aa652: cmp r0,r10
ram:000aa654  bne 0x000aa642
ram:000aa656  mov r10,r11
ram:000aa658  LAB_ram_000aa658: mov r11,r10
ram:000aa65a  jmp [lp]
*/
