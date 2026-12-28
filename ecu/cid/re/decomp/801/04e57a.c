// Pool_Dtor8 @ ram:0004e57a  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CText_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004e57a  add -0xc,sp
ram:0004e57c  st.w lp,0x8[sp]
ram:0004e580  st.w r28,0x4[sp]
ram:0004e584  st.w r29,0x0[sp]
ram:0004e588  mov r6,r29
ram:0004e58a  mov r7,r28
ram:0004e58c  cmp r0,r29
ram:0004e58e  be 0x0004e5a0
ram:0004e590  mov 0x2,r7
ram:0004e592  jarl 0x0005c2d6,lp
ram:0004e596  shr 0x1,r28
ram:0004e598  bnc 0x0004e5a0
ram:0004e59a  mov r29,r6
ram:0004e59c  jarl 0x000b0c1e,lp
ram:0004e5a0  LAB_ram_0004e5a0: ld.w 0x4[sp],r28
ram:0004e5a4  ld.w 0x0[sp],r29
ram:0004e5a8  ld.w 0x8[sp],lp
ram:0004e5ac  add 0xc,sp
ram:0004e5ae  jmp [lp]
*/
