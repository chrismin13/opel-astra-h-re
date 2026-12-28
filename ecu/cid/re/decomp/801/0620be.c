// CListWindowBase_dtor @ ram:000620be  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListWindowBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000620be  add -0xc,sp
ram:000620c0  st.w lp,0x8[sp]
ram:000620c4  st.w r28,0x4[sp]
ram:000620c8  st.w r29,0x0[sp]
ram:000620cc  mov r6,r29
ram:000620ce  mov r7,r28
ram:000620d0  cmp r0,r29
ram:000620d2  be 0x000620e4
ram:000620d4  mov 0x0,r7
ram:000620d6  jarl 0x00067af8,lp
ram:000620da  shr 0x1,r28
ram:000620dc  bnc 0x000620e4
ram:000620de  mov r29,r6
ram:000620e0  jarl 0x000b0c1e,lp
ram:000620e4  LAB_ram_000620e4: ld.w 0x4[sp],r28
ram:000620e8  ld.w 0x0[sp],r29
ram:000620ec  ld.w 0x8[sp],lp
ram:000620f0  add 0xc,sp
ram:000620f2  jmp [lp]
*/
