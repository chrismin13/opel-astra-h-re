// FUN_ram_000bad1c @ ram:000bad1c  (8 bytes)

void FUN_ram_000bad1c(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 2;
  return;
}


/* ---- disassembly ----
ram:000bad1c  mov 0x2,r17
ram:000bad1e  st.h r17,0x0[r7]
ram:000bad22  jmp [lp]
*/
