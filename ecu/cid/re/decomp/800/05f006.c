// CMenuItem_dtor @ ram:0005f006  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CMenuItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005f006  add -0xc,sp
ram:0005f008  st.w lp,0x8[sp]
ram:0005f00c  st.w r28,0x4[sp]
ram:0005f010  st.w r29,0x0[sp]
ram:0005f014  mov r6,r29
ram:0005f016  mov r7,r28
ram:0005f018  cmp r0,r29
ram:0005f01a  be 0x0005f02c
ram:0005f01c  mov 0x0,r7
ram:0005f01e  jarl 0x0005f434,lp
ram:0005f022  shr 0x1,r28
ram:0005f024  bnc 0x0005f02c
ram:0005f026  mov r29,r6
ram:0005f028  jarl 0x000afd6e,lp
ram:0005f02c  LAB_ram_0005f02c: ld.w 0x4[sp],r28
ram:0005f030  ld.w 0x0[sp],r29
ram:0005f034  ld.w 0x8[sp],lp
ram:0005f038  add 0xc,sp
ram:0005f03a  jmp [lp]
*/
