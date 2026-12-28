// Pool_Dtor12 @ ram:0004e652  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor12(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e652  add -0xc,sp
ram:0004e654  st.w lp,0x8[sp]
ram:0004e658  st.w r28,0x4[sp]
ram:0004e65c  st.w r29,0x0[sp]
ram:0004e660  mov r6,r29
ram:0004e662  mov r7,r28
ram:0004e664  cmp r0,r29
ram:0004e666  be 0x0004e678
ram:0004e668  mov 0x2,r7
ram:0004e66a  jarl 0x0005f556,lp
ram:0004e66e  shr 0x1,r28
ram:0004e670  bnc 0x0004e678
ram:0004e672  mov r29,r6
ram:0004e674  jarl 0x000b0c1e,lp
ram:0004e678  LAB_ram_0004e678: ld.w 0x4[sp],r28
ram:0004e67c  ld.w 0x0[sp],r29
ram:0004e680  ld.w 0x8[sp],lp
ram:0004e684  add 0xc,sp
ram:0004e686  jmp [lp]
*/
