// FUN_ram_000bbbdc @ ram:000bbbdc  (8 bytes)

void FUN_ram_000bbbdc(undefined4 param_1,undefined2 *param_2)

{
  *param_2 = 2;
  return;
}


/* ---- disassembly ----
ram:000bbbdc  mov 0x2,r17
ram:000bbbde  st.h r17,0x0[r7]
ram:000bbbe2  jmp [lp]
*/
