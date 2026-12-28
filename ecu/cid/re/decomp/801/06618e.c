// CStartPictureBase_dtor @ ram:0006618e  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CStartPictureBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006618e  add -0xc,sp
ram:00066190  st.w lp,0x8[sp]
ram:00066194  st.w r28,0x4[sp]
ram:00066198  st.w r29,0x0[sp]
ram:0006619c  mov r6,r29
ram:0006619e  mov r7,r28
ram:000661a0  cmp r0,r29
ram:000661a2  be 0x000661b4
ram:000661a4  mov 0x0,r7
ram:000661a6  jarl 0x00067af8,lp
ram:000661aa  shr 0x1,r28
ram:000661ac  bnc 0x000661b4
ram:000661ae  mov r29,r6
ram:000661b0  jarl 0x000b0c1e,lp
ram:000661b4  LAB_ram_000661b4: ld.w 0x4[sp],r28
ram:000661b8  ld.w 0x0[sp],r29
ram:000661bc  ld.w 0x8[sp],lp
ram:000661c0  add 0xc,sp
ram:000661c2  jmp [lp]
*/
