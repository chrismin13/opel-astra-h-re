// CListItem_dtor @ ram:0005f5a4  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005f5a4  add -0xc,sp
ram:0005f5a6  st.w lp,0x8[sp]
ram:0005f5aa  st.w r28,0x4[sp]
ram:0005f5ae  st.w r29,0x0[sp]
ram:0005f5b2  mov r6,r29
ram:0005f5b4  mov r7,r28
ram:0005f5b6  cmp r0,r29
ram:0005f5b8  be 0x0005f5ca
ram:0005f5ba  mov 0x0,r7
ram:0005f5bc  jarl 0x0005f556,lp
ram:0005f5c0  shr 0x1,r28
ram:0005f5c2  bnc 0x0005f5ca
ram:0005f5c4  mov r29,r6
ram:0005f5c6  jarl 0x000b0c1e,lp
ram:0005f5ca  LAB_ram_0005f5ca: ld.w 0x4[sp],r28
ram:0005f5ce  ld.w 0x0[sp],r29
ram:0005f5d2  ld.w 0x8[sp],lp
ram:0005f5d6  add 0xc,sp
ram:0005f5d8  jmp [lp]
*/
