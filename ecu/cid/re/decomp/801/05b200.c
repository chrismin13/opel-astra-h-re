// CScaleV_dtor @ ram:0005b200  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScaleV_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CGraphicalScale_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005b200  add -0xc,sp
ram:0005b202  st.w lp,0x8[sp]
ram:0005b206  st.w r28,0x4[sp]
ram:0005b20a  st.w r29,0x0[sp]
ram:0005b20e  mov r6,r29
ram:0005b210  mov r7,r28
ram:0005b212  cmp r0,r29
ram:0005b214  be 0x0005b226
ram:0005b216  mov 0x0,r7
ram:0005b218  jarl 0x0005ac3c,lp
ram:0005b21c  shr 0x1,r28
ram:0005b21e  bnc 0x0005b226
ram:0005b220  mov r29,r6
ram:0005b222  jarl 0x000b0c1e,lp
ram:0005b226  LAB_ram_0005b226: ld.w 0x4[sp],r28
ram:0005b22a  ld.w 0x0[sp],r29
ram:0005b22e  ld.w 0x8[sp],lp
ram:0005b232  add 0xc,sp
ram:0005b234  jmp [lp]
*/
