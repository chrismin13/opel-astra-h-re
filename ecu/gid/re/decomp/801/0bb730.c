// FUN_ram_000bb730 @ ram:000bb730  (8 bytes)

undefined4 FUN_ram_000bb730(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return 1;
}


/* ---- disassembly ----
ram:000bb730  st.b r7,0x0[r6]
ram:000bb734  mov 0x1,r10
ram:000bb736  jmp [lp]
*/
