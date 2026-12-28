// Pool_Dtor2 @ ram:0004e436  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CStartPicture_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e436  add -0xc,sp
ram:0004e438  st.w lp,0x8[sp]
ram:0004e43c  st.w r28,0x4[sp]
ram:0004e440  st.w r29,0x0[sp]
ram:0004e444  mov r6,r29
ram:0004e446  mov r7,r28
ram:0004e448  cmp r0,r29
ram:0004e44a  be 0x0004e45c
ram:0004e44c  mov 0x2,r7
ram:0004e44e  jarl 0x0006604c,lp
ram:0004e452  shr 0x1,r28
ram:0004e454  bnc 0x0004e45c
ram:0004e456  mov r29,r6
ram:0004e458  jarl 0x000b0c1e,lp
ram:0004e45c  LAB_ram_0004e45c: ld.w 0x4[sp],r28
ram:0004e460  ld.w 0x0[sp],r29
ram:0004e464  ld.w 0x8[sp],lp
ram:0004e468  add 0xc,sp
ram:0004e46a  jmp [lp]
*/
