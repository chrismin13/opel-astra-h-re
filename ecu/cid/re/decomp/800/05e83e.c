// CTestScreen_dtor @ ram:0005e83e  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTestScreen_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005e83e  add -0xc,sp
ram:0005e840  st.w lp,0x8[sp]
ram:0005e844  st.w r28,0x4[sp]
ram:0005e848  st.w r29,0x0[sp]
ram:0005e84c  mov r6,r29
ram:0005e84e  mov r7,r28
ram:0005e850  cmp r0,r29
ram:0005e852  be 0x0005e864
ram:0005e854  mov 0x0,r7
ram:0005e856  jarl 0x000679d6,lp
ram:0005e85a  shr 0x1,r28
ram:0005e85c  bnc 0x0005e864
ram:0005e85e  mov r29,r6
ram:0005e860  jarl 0x000afd6e,lp
ram:0005e864  LAB_ram_0005e864: ld.w 0x4[sp],r28
ram:0005e868  ld.w 0x0[sp],r29
ram:0005e86c  ld.w 0x8[sp],lp
ram:0005e870  add 0xc,sp
ram:0005e872  jmp [lp]
*/
