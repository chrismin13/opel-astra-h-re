// CLensItem_dtor @ ram:0004a1a2  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CLensItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CMenuItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a1a2  add -0xc,sp
ram:0004a1a4  st.w lp,0x8[sp]
ram:0004a1a8  st.w r28,0x4[sp]
ram:0004a1ac  st.w r29,0x0[sp]
ram:0004a1b0  mov r6,r29
ram:0004a1b2  mov r7,r28
ram:0004a1b4  cmp r0,r29
ram:0004a1b6  be 0x0004a1c8
ram:0004a1b8  mov 0x0,r7
ram:0004a1ba  jarl 0x0005f006,lp
ram:0004a1be  shr 0x1,r28
ram:0004a1c0  bnc 0x0004a1c8
ram:0004a1c2  mov r29,r6
ram:0004a1c4  jarl 0x000afd6e,lp
ram:0004a1c8  LAB_ram_0004a1c8: ld.w 0x4[sp],r28
ram:0004a1cc  ld.w 0x0[sp],r29
ram:0004a1d0  ld.w 0x8[sp],lp
ram:0004a1d4  add 0xc,sp
ram:0004a1d6  jmp [lp]
*/
