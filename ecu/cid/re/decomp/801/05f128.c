// CMenuItem_dtor @ ram:0005f128  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CMenuItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005f128  add -0xc,sp
ram:0005f12a  st.w lp,0x8[sp]
ram:0005f12e  st.w r28,0x4[sp]
ram:0005f132  st.w r29,0x0[sp]
ram:0005f136  mov r6,r29
ram:0005f138  mov r7,r28
ram:0005f13a  cmp r0,r29
ram:0005f13c  be 0x0005f14e
ram:0005f13e  mov 0x0,r7
ram:0005f140  jarl 0x0005f556,lp
ram:0005f144  shr 0x1,r28
ram:0005f146  bnc 0x0005f14e
ram:0005f148  mov r29,r6
ram:0005f14a  jarl 0x000b0c1e,lp
ram:0005f14e  LAB_ram_0005f14e: ld.w 0x4[sp],r28
ram:0005f152  ld.w 0x0[sp],r29
ram:0005f156  ld.w 0x8[sp],lp
ram:0005f15a  add 0xc,sp
ram:0005f15c  jmp [lp]
*/
