// CListWindowCtrlBase_dtor @ ram:000596a8  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListWindowCtrlBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000596a8  add -0xc,sp
ram:000596aa  st.w lp,0x8[sp]
ram:000596ae  st.w r28,0x4[sp]
ram:000596b2  st.w r29,0x0[sp]
ram:000596b6  mov r6,r29
ram:000596b8  mov r7,r28
ram:000596ba  cmp r0,r29
ram:000596bc  be 0x000596ce
ram:000596be  mov 0x0,r7
ram:000596c0  jarl 0x00067af8,lp
ram:000596c4  shr 0x1,r28
ram:000596c6  bnc 0x000596ce
ram:000596c8  mov r29,r6
ram:000596ca  jarl 0x000b0c1e,lp
ram:000596ce  LAB_ram_000596ce: ld.w 0x4[sp],r28
ram:000596d2  ld.w 0x0[sp],r29
ram:000596d6  ld.w 0x8[sp],lp
ram:000596da  add 0xc,sp
ram:000596dc  jmp [lp]
*/
