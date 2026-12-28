// gl_swap @ ram:000b0cf4  (18 bytes)

/* Swaps two ints */

void gl_swap(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000b0cf4  ld.w 0x0[r7],r17
ram:000b0cf8  ld.w 0x0[r6],r10
ram:000b0cfc  st.w r17,0x0[r6]
ram:000b0d00  st.w r10,0x0[r7]
ram:000b0d04  jmp [lp]
*/
