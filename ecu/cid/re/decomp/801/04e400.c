// Pool_Dtor1 @ ram:0004e400  (54 bytes)

void Pool_Dtor1(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CSubPanel_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e400  add -0xc,sp
ram:0004e402  st.w lp,0x8[sp]
ram:0004e406  st.w r28,0x4[sp]
ram:0004e40a  st.w r29,0x0[sp]
ram:0004e40e  mov r6,r29
ram:0004e410  mov r7,r28
ram:0004e412  cmp r0,r29
ram:0004e414  be 0x0004e426
ram:0004e416  mov 0x2,r7
ram:0004e418  jarl 0x00066894,lp
ram:0004e41c  shr 0x1,r28
ram:0004e41e  bnc 0x0004e426
ram:0004e420  mov r29,r6
ram:0004e422  jarl 0x000b0c1e,lp
ram:0004e426  LAB_ram_0004e426: ld.w 0x4[sp],r28
ram:0004e42a  ld.w 0x0[sp],r29
ram:0004e42e  ld.w 0x8[sp],lp
ram:0004e432  add 0xc,sp
ram:0004e434  jmp [lp]
*/
