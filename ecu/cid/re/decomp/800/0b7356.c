// sscanf_unget @ ram:000b7356  (42 bytes)

/* String input back */

void sscanf_unget(int param_1,int *param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *param_2 = *param_2 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b7356  add -0x8,sp
ram:000b7358  st.w lp,0x4[sp]
ram:000b735c  st.w r28,0x0[sp]
ram:000b7360  mov sp,r28
ram:000b7362  cmp r0,r6
ram:000b7364  be 0x000b7374
ram:000b7366  cmp -0x1,r6
ram:000b7368  be 0x000b7374
ram:000b736a  ld.w 0x0[r7],r12
ram:000b736e  add -0x1,r12
ram:000b7370  st.w r12,0x0[r7]
ram:000b7374  LAB_ram_000b7374: ld.w 0x4[sp],lp
ram:000b7378  ld.w 0x0[sp],r28
ram:000b737c  add 0x8,sp
ram:000b737e  jmp [lp]
*/
