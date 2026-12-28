// OAT_SetVnClimate @ ram:000751a2  (70 bytes)

/* Climate network state, one of two conditions for passive cooling-down calculation */

void OAT_SetVnClimate(int param_1,char param_2)

{
  log_begin(0xf,8);
  log_printf("OAT: SetVnClimate: %i",param_2);
  *(bool *)(param_1 + 0x80) = param_2 == '\0';
  return;
}


/* ---- disassembly ----
ram:000751a2  add -0xc,sp
ram:000751a4  st.w lp,0x8[sp]
ram:000751a8  st.w r28,0x4[sp]
ram:000751ac  st.w r29,0x0[sp]
ram:000751b0  mov r6,r28
ram:000751b2  mov r7,r29
ram:000751b4  zxb r29
ram:000751b6  mov 0xf,r6
ram:000751b8  mov 0x8,r7
ram:000751ba  jarl 0x0002e1d6,lp
ram:000751be  mov r29,r17
ram:000751c0  mov r17,r7
ram:000751c2  mov 0xcfcac,r6
ram:000751c8  jarl 0x0002e21e,lp
ram:000751cc  mov r29,r16
ram:000751ce  cmp r0,r16
ram:000751d0  setfe r10
ram:000751d4  st.b r10,0x80[r28]
ram:000751d8  ld.w 0x8[sp],lp
ram:000751dc  ld.w 0x0[sp],r29
ram:000751e0  ld.w 0x4[sp],r28
ram:000751e4  add 0xc,sp
ram:000751e6  jmp [lp]
*/
