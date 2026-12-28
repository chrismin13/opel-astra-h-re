// CScrollBarBase_dtor @ ram:00052ea0  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScrollBarBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00052ea0  add -0xc,sp
ram:00052ea2  st.w lp,0x8[sp]
ram:00052ea6  st.w r28,0x4[sp]
ram:00052eaa  st.w r29,0x0[sp]
ram:00052eae  mov r6,r29
ram:00052eb0  mov r7,r28
ram:00052eb2  cmp r0,r29
ram:00052eb4  be 0x00052ec6
ram:00052eb6  mov 0x0,r7
ram:00052eb8  jarl 0x000679d6,lp
ram:00052ebc  shr 0x1,r28
ram:00052ebe  bnc 0x00052ec6
ram:00052ec0  mov r29,r6
ram:00052ec2  jarl 0x000afd6e,lp
ram:00052ec6  LAB_ram_00052ec6: ld.w 0x4[sp],r28
ram:00052eca  ld.w 0x0[sp],r29
ram:00052ece  ld.w 0x8[sp],lp
ram:00052ed2  add 0xc,sp
ram:00052ed4  jmp [lp]
*/
