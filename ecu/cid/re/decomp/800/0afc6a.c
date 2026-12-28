// memzero @ ram:000afc6a  (32 bytes)

/* memset(p, 0, n) */

void memzero(undefined4 param_1,undefined4 param_2)

{
  memset(param_1,0,param_2);
  return;
}


/* ---- disassembly ----
ram:000afc6a  add -0x8,sp
ram:000afc6c  st.w lp,0x4[sp]
ram:000afc70  st.w r28,0x0[sp]
ram:000afc74  mov sp,r28
ram:000afc76  mov r7,r8
ram:000afc78  mov 0x0,r7
ram:000afc7a  jarl 0x000a9e92,lp
ram:000afc7e  ld.w 0x4[sp],lp
ram:000afc82  ld.w 0x0[sp],r28
ram:000afc86  add 0x8,sp
ram:000afc88  jmp [lp]
*/
