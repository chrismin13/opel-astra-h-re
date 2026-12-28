// CSubPanelBase_dtor @ ram:000668aa  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CSubPanelBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000668aa  add -0xc,sp
ram:000668ac  st.w lp,0x8[sp]
ram:000668b0  st.w r28,0x4[sp]
ram:000668b4  st.w r29,0x0[sp]
ram:000668b8  mov r6,r29
ram:000668ba  mov r7,r28
ram:000668bc  cmp r0,r29
ram:000668be  be 0x000668d0
ram:000668c0  mov 0x0,r7
ram:000668c2  jarl 0x000679d6,lp
ram:000668c6  shr 0x1,r28
ram:000668c8  bnc 0x000668d0
ram:000668ca  mov r29,r6
ram:000668cc  jarl 0x000afd6e,lp
ram:000668d0  LAB_ram_000668d0: ld.w 0x4[sp],r28
ram:000668d4  ld.w 0x0[sp],r29
ram:000668d8  ld.w 0x8[sp],lp
ram:000668dc  add 0xc,sp
ram:000668de  jmp [lp]
*/
