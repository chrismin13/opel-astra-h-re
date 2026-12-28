// CListBase_dtor @ ram:00055094  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00055094  add -0xc,sp
ram:00055096  st.w lp,0x8[sp]
ram:0005509a  st.w r28,0x4[sp]
ram:0005509e  st.w r29,0x0[sp]
ram:000550a2  mov r6,r29
ram:000550a4  mov r7,r28
ram:000550a6  cmp r0,r29
ram:000550a8  be 0x000550ba
ram:000550aa  mov 0x0,r7
ram:000550ac  jarl 0x00067af8,lp
ram:000550b0  shr 0x1,r28
ram:000550b2  bnc 0x000550ba
ram:000550b4  mov r29,r6
ram:000550b6  jarl 0x000b0c1e,lp
ram:000550ba  LAB_ram_000550ba: ld.w 0x4[sp],r28
ram:000550be  ld.w 0x0[sp],r29
ram:000550c2  ld.w 0x8[sp],lp
ram:000550c6  add 0xc,sp
ram:000550c8  jmp [lp]
*/
