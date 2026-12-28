// FUN_ram_000bb7fc @ ram:000bb7fc  (14 bytes)

undefined4 FUN_ram_000bb7fc(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000bb7ee();
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000bb7fc  shl 0x10,r6
ram:000bb7fe  sar 0x10,r6
ram:000bb800  mov 0x0,r10
ram:000bb802  be 0x000bb808
ram:000bb804  jr 0x000bb7ee
ram:000bb808  LAB_ram_000bb808: jmp [lp]
*/
