// sscanf_unget @ ram:000b8206  (42 bytes)

/* String input back */

void sscanf_unget(int param_1,int *param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *param_2 = *param_2 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b8206  add -0x8,sp
ram:000b8208  st.w lp,0x4[sp]
ram:000b820c  st.w r28,0x0[sp]
ram:000b8210  mov sp,r28
ram:000b8212  cmp r0,r6
ram:000b8214  be 0x000b8224
ram:000b8216  cmp -0x1,r6
ram:000b8218  be 0x000b8224
ram:000b821a  ld.w 0x0[r7],r12
ram:000b821e  add -0x1,r12
ram:000b8220  st.w r12,0x0[r7]
ram:000b8224  LAB_ram_000b8224: ld.w 0x4[sp],lp
ram:000b8228  ld.w 0x0[sp],r28
ram:000b822c  add 0x8,sp
ram:000b822e  jmp [lp]
*/
