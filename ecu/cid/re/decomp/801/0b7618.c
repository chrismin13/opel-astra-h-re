// wm_is_same_or_parent @ ram:000b7618  (20 bytes)

/* Same or parent */

undefined4 wm_is_same_or_parent(short param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = WM_IsParentOf();
    return uVar1;
  }
  return 1;
}


/* ---- disassembly ----
ram:000b7618  shl 0x10,r6
ram:000b761a  sar 0x10,r6
ram:000b761c  shl 0x10,r7
ram:000b761e  sar 0x10,r7
ram:000b7620  mov 0x1,r10
ram:000b7622  cmp r7,r6
ram:000b7624  be 0x000b762a
ram:000b7626  jr 0x000b75d0
ram:000b762a  LAB_ram_000b762a: jmp [lp]
*/
