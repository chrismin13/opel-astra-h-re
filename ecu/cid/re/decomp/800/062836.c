// Pool_Dtor1_copy @ ram:00062836  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void Pool_Dtor1_copy(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CTokenLine_dtor(param_1,2), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00062836  add -0xc,sp
ram:00062838  st.w lp,0x8[sp]
ram:0006283c  st.w r28,0x4[sp]
ram:00062840  st.w r29,0x0[sp]
ram:00062844  mov r6,r29
ram:00062846  mov r7,r28
ram:00062848  cmp r0,r29
ram:0006284a  be 0x0006285c
ram:0006284c  mov 0x2,r7
ram:0006284e  jarl 0x000627f2,lp
ram:00062852  shr 0x1,r28
ram:00062854  bnc 0x0006285c
ram:00062856  mov r29,r6
ram:00062858  jarl 0x000afd6e,lp
ram:0006285c  LAB_ram_0006285c: ld.w 0x4[sp],r28
ram:00062860  ld.w 0x0[sp],r29
ram:00062864  ld.w 0x8[sp],lp
ram:00062868  add 0xc,sp
ram:0006286a  jmp [lp]
*/
