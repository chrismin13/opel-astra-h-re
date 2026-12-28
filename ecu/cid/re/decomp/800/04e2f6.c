// Pool_Dtor1 @ ram:0004e2f6  (54 bytes)

void Pool_Dtor1(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CSubPanel_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e2f6  add -0xc,sp
ram:0004e2f8  st.w lp,0x8[sp]
ram:0004e2fc  st.w r28,0x4[sp]
ram:0004e300  st.w r29,0x0[sp]
ram:0004e304  mov r6,r29
ram:0004e306  mov r7,r28
ram:0004e308  cmp r0,r29
ram:0004e30a  be 0x0004e31c
ram:0004e30c  mov 0x2,r7
ram:0004e30e  jarl 0x00066772,lp
ram:0004e312  shr 0x1,r28
ram:0004e314  bnc 0x0004e31c
ram:0004e316  mov r29,r6
ram:0004e318  jarl 0x000afd6e,lp
ram:0004e31c  LAB_ram_0004e31c: ld.w 0x4[sp],r28
ram:0004e320  ld.w 0x0[sp],r29
ram:0004e324  ld.w 0x8[sp],lp
ram:0004e328  add 0xc,sp
ram:0004e32a  jmp [lp]
*/
