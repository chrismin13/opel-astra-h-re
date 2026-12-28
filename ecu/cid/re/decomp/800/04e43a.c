// Pool_Dtor7 @ ram:0004e43a  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor7(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CListWindowCtrl_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e43a  add -0xc,sp
ram:0004e43c  st.w lp,0x8[sp]
ram:0004e440  st.w r28,0x4[sp]
ram:0004e444  st.w r29,0x0[sp]
ram:0004e448  mov r6,r29
ram:0004e44a  mov r7,r28
ram:0004e44c  cmp r0,r29
ram:0004e44e  be 0x0004e460
ram:0004e450  mov 0x2,r7
ram:0004e452  jarl 0x0005944c,lp
ram:0004e456  shr 0x1,r28
ram:0004e458  bnc 0x0004e460
ram:0004e45a  mov r29,r6
ram:0004e45c  jarl 0x000afd6e,lp
ram:0004e460  LAB_ram_0004e460: ld.w 0x4[sp],r28
ram:0004e464  ld.w 0x0[sp],r29
ram:0004e468  ld.w 0x8[sp],lp
ram:0004e46c  add 0xc,sp
ram:0004e46e  jmp [lp]
*/
