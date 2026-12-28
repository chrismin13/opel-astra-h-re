// Pool_Dtor7 @ ram:0004e544  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor7(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CListWindowCtrl_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e544  add -0xc,sp
ram:0004e546  st.w lp,0x8[sp]
ram:0004e54a  st.w r28,0x4[sp]
ram:0004e54e  st.w r29,0x0[sp]
ram:0004e552  mov r6,r29
ram:0004e554  mov r7,r28
ram:0004e556  cmp r0,r29
ram:0004e558  be 0x0004e56a
ram:0004e55a  mov 0x2,r7
ram:0004e55c  jarl 0x0005956e,lp
ram:0004e560  shr 0x1,r28
ram:0004e562  bnc 0x0004e56a
ram:0004e564  mov r29,r6
ram:0004e566  jarl 0x000b0c1e,lp
ram:0004e56a  LAB_ram_0004e56a: ld.w 0x4[sp],r28
ram:0004e56e  ld.w 0x0[sp],r29
ram:0004e572  ld.w 0x8[sp],lp
ram:0004e576  add 0xc,sp
ram:0004e578  jmp [lp]
*/
