// tp_init @ ram:0002236a  (62 bytes)

/* ISO-TP: starts all channels */

void tp_init(undefined4 *param_1,undefined4 param_2)

{
  memset(param_1,0,0x3c);
  *param_1 = param_2;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  *(undefined1 *)((int)param_1 + 0x33) = 1;
  return;
}


/* ---- disassembly ----
ram:0002236a  add -0xc,sp
ram:0002236c  st.w lp,0x8[sp]
ram:00022370  st.w r28,0x4[sp]
ram:00022374  st.w r29,0x0[sp]
ram:00022378  mov r6,r29
ram:0002237a  mov r7,r28
ram:0002237c  mov r29,r6
ram:0002237e  mov 0x0,r7
ram:00022380  movea 0x3c,r0,r8
ram:00022384  jarl 0x000aad42,lp
ram:00022388  st.w r28,0x0[r29]
ram:0002238c  mov 0x1,r17
ram:0002238e  st.b r17,0x32[r29]
ram:00022392  mov 0x1,r16
ram:00022394  st.b r16,0x33[r29]
ram:00022398  ld.w 0x8[sp],lp
ram:0002239c  ld.w 0x0[sp],r29
ram:000223a0  ld.w 0x4[sp],r28
ram:000223a4  add 0xc,sp
ram:000223a6  jmp [lp]
*/
