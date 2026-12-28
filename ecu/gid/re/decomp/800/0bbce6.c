// FUN_ram_000bbce6 @ ram:000bbce6  (20 bytes)

undefined4 FUN_ram_000bbce6(short param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = FUN_ram_000bbc9e();
    return uVar1;
  }
  return 1;
}


/* ---- disassembly ----
ram:000bbce6  shl 0x10,r6
ram:000bbce8  sar 0x10,r6
ram:000bbcea  shl 0x10,r7
ram:000bbcec  sar 0x10,r7
ram:000bbcee  mov 0x1,r10
ram:000bbcf0  cmp r7,r6
ram:000bbcf2  be 0x000bbcf8
ram:000bbcf4  jr 0x000bbc9e
ram:000bbcf8  LAB_ram_000bbcf8: jmp [lp]
*/
