// wm_is_same_or_parent @ ram:000b6768  (20 bytes)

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
ram:000b6768  shl 0x10,r6
ram:000b676a  sar 0x10,r6
ram:000b676c  shl 0x10,r7
ram:000b676e  sar 0x10,r7
ram:000b6770  mov 0x1,r10
ram:000b6772  cmp r7,r6
ram:000b6774  be 0x000b677a
ram:000b6776  jr 0x000b6720
ram:000b677a  LAB_ram_000b677a: jmp [lp]
*/
