// CTextBaseWnd_dtor @ ram:000609ac  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTextBaseWnd_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000609ac  add -0xc,sp
ram:000609ae  st.w lp,0x8[sp]
ram:000609b2  st.w r28,0x4[sp]
ram:000609b6  st.w r29,0x0[sp]
ram:000609ba  mov r6,r29
ram:000609bc  mov r7,r28
ram:000609be  cmp r0,r29
ram:000609c0  be 0x000609d2
ram:000609c2  mov 0x0,r7
ram:000609c4  jarl 0x000679d6,lp
ram:000609c8  shr 0x1,r28
ram:000609ca  bnc 0x000609d2
ram:000609cc  mov r29,r6
ram:000609ce  jarl 0x000afd6e,lp
ram:000609d2  LAB_ram_000609d2: ld.w 0x4[sp],r28
ram:000609d6  ld.w 0x0[sp],r29
ram:000609da  ld.w 0x8[sp],lp
ram:000609de  add 0xc,sp
ram:000609e0  jmp [lp]
*/
