// uc_none_Encode @ ram:000b6182  (8 bytes)

/* Stores the byte */

undefined4 uc_none_Encode(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return 1;
}


/* ---- disassembly ----
ram:000b6182  st.b r7,0x0[r6]
ram:000b6186  mov 0x1,r10
ram:000b6188  jmp [lp]
*/
