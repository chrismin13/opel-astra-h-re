// Key_GetTestBits @ ram:000a0f02  (48 bytes)

/* Three bytes with all keys seen since the last request (DPID) */

void Key_GetTestBits(int param_1)

{
  memcpy(param_1 + 1,&key_seen_bits,3);
  memset(&key_seen_bits,0,3);
  return;
}


/* ---- disassembly ----
ram:000a0f02  add -0x4,sp
ram:000a0f04  st.w lp,0x0[sp]
ram:000a0f08  mov r6,r10
ram:000a0f0a  addi 0x1,r10,r17
ram:000a0f0e  mov r17,r6
ram:000a0f10  mov 0x10c240e,r7
ram:000a0f16  mov 0x3,r8
ram:000a0f18  jarl 0x000aacf8,lp
ram:000a0f1c  mov 0x10c240e,r6
ram:000a0f22  mov 0x0,r7
ram:000a0f24  mov 0x3,r8
ram:000a0f26  jarl 0x000aad42,lp
ram:000a0f2a  ld.w 0x0[sp],lp
ram:000a0f2e  add 0x4,sp
ram:000a0f30  jmp [lp]
*/
