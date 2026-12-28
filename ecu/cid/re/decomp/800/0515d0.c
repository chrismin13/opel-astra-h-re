// CIconBase_dtor @ ram:000515d0  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CIconBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000515d0  add -0xc,sp
ram:000515d2  st.w lp,0x8[sp]
ram:000515d6  st.w r28,0x4[sp]
ram:000515da  st.w r29,0x0[sp]
ram:000515de  mov r6,r29
ram:000515e0  mov r7,r28
ram:000515e2  cmp r0,r29
ram:000515e4  be 0x000515f6
ram:000515e6  mov 0x0,r7
ram:000515e8  jarl 0x000679d6,lp
ram:000515ec  shr 0x1,r28
ram:000515ee  bnc 0x000515f6
ram:000515f0  mov r29,r6
ram:000515f2  jarl 0x000afd6e,lp
ram:000515f6  LAB_ram_000515f6: ld.w 0x4[sp],r28
ram:000515fa  ld.w 0x0[sp],r29
ram:000515fe  ld.w 0x8[sp],lp
ram:00051602  add 0xc,sp
ram:00051604  jmp [lp]
*/
