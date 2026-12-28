// udiv_16 @ ram:000bb89c  (26 bytes)

/* Compiler helper */

uint udiv_16(uint param_1,uint param_2)

{
  return param_1 / param_2;
}


/* ---- disassembly ----
ram:000bb89c  add -0x8,sp
ram:000bb89e  st.w lp,0x4[sp]
ram:000bb8a2  st.w r28,0x0[sp]
ram:000bb8a6  divh r7,r6
ram:000bb8a8  ld.w 0x0[sp],r28
ram:000bb8ac  ld.w 0x4[sp],lp
ram:000bb8b0  mov r6,r10
ram:000bb8b2  add 0x8,sp
ram:000bb8b4  jmp [lp]
*/
