// CTypewriterBase_dtor @ ram:000648a6  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTypewriterBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000648a6  add -0xc,sp
ram:000648a8  st.w lp,0x8[sp]
ram:000648ac  st.w r28,0x4[sp]
ram:000648b0  st.w r29,0x0[sp]
ram:000648b4  mov r6,r29
ram:000648b6  mov r7,r28
ram:000648b8  cmp r0,r29
ram:000648ba  be 0x000648cc
ram:000648bc  mov 0x0,r7
ram:000648be  jarl 0x00067af8,lp
ram:000648c2  shr 0x1,r28
ram:000648c4  bnc 0x000648cc
ram:000648c6  mov r29,r6
ram:000648c8  jarl 0x000b0c1e,lp
ram:000648cc  LAB_ram_000648cc: ld.w 0x4[sp],r28
ram:000648d0  ld.w 0x0[sp],r29
ram:000648d4  ld.w 0x8[sp],lp
ram:000648d8  add 0xc,sp
ram:000648da  jmp [lp]
*/
