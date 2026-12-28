// CScaleV_dtor @ ram:0005b0de  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScaleV_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CGraphicalScale_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005b0de  add -0xc,sp
ram:0005b0e0  st.w lp,0x8[sp]
ram:0005b0e4  st.w r28,0x4[sp]
ram:0005b0e8  st.w r29,0x0[sp]
ram:0005b0ec  mov r6,r29
ram:0005b0ee  mov r7,r28
ram:0005b0f0  cmp r0,r29
ram:0005b0f2  be 0x0005b104
ram:0005b0f4  mov 0x0,r7
ram:0005b0f6  jarl 0x0005ab1a,lp
ram:0005b0fa  shr 0x1,r28
ram:0005b0fc  bnc 0x0005b104
ram:0005b0fe  mov r29,r6
ram:0005b100  jarl 0x000afd6e,lp
ram:0005b104  LAB_ram_0005b104: ld.w 0x4[sp],r28
ram:0005b108  ld.w 0x0[sp],r29
ram:0005b10c  ld.w 0x8[sp],lp
ram:0005b110  add 0xc,sp
ram:0005b112  jmp [lp]
*/
