// Key_GetTestBits @ ram:000a0050  (48 bytes)

/* Three bytes with all keys seen since the last request (DPID) */

void Key_GetTestBits(int param_1)

{
  memcpy(param_1 + 1,&key_seen_bits,3);
  memset(&key_seen_bits,0,3);
  return;
}


/* ---- disassembly ----
ram:000a0050  add -0x4,sp
ram:000a0052  st.w lp,0x0[sp]
ram:000a0056  mov r6,r10
ram:000a0058  addi 0x1,r10,r17
ram:000a005c  mov r17,r6
ram:000a005e  mov 0x10c1ae6,r7
ram:000a0064  mov 0x3,r8
ram:000a0066  jarl 0x000a9e48,lp
ram:000a006a  mov 0x10c1ae6,r6
ram:000a0070  mov 0x0,r7
ram:000a0072  mov 0x3,r8
ram:000a0074  jarl 0x000a9e92,lp
ram:000a0078  ld.w 0x0[sp],lp
ram:000a007c  add 0x4,sp
ram:000a007e  jmp [lp]
*/
