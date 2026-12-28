// FUN_ram_000bcba6 @ ram:000bcba6  (20 bytes)

undefined4 FUN_ram_000bcba6(short param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = FUN_ram_000bcb5e();
    return uVar1;
  }
  return 1;
}


/* ---- disassembly ----
ram:000bcba6  shl 0x10,r6
ram:000bcba8  sar 0x10,r6
ram:000bcbaa  shl 0x10,r7
ram:000bcbac  sar 0x10,r7
ram:000bcbae  mov 0x1,r10
ram:000bcbb0  cmp r7,r6
ram:000bcbb2  be 0x000bcbb8
ram:000bcbb4  jr 0x000bcb5e
ram:000bcbb8  LAB_ram_000bcbb8: jmp [lp]
*/
