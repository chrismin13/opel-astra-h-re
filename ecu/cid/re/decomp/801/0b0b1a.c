// memzero @ ram:000b0b1a  (32 bytes)

/* memset(p, 0, n) */

void memzero(undefined4 param_1,undefined4 param_2)

{
  memset(param_1,0,param_2);
  return;
}


/* ---- disassembly ----
ram:000b0b1a  add -0x8,sp
ram:000b0b1c  st.w lp,0x4[sp]
ram:000b0b20  st.w r28,0x0[sp]
ram:000b0b24  mov sp,r28
ram:000b0b26  mov r7,r8
ram:000b0b28  mov 0x0,r7
ram:000b0b2a  jarl 0x000aad42,lp
ram:000b0b2e  ld.w 0x4[sp],lp
ram:000b0b32  ld.w 0x0[sp],r28
ram:000b0b36  add 0x8,sp
ram:000b0b38  jmp [lp]
*/
