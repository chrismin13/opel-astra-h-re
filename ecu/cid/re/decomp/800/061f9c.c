// CListWindowBase_dtor @ ram:00061f9c  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CListWindowBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00061f9c  add -0xc,sp
ram:00061f9e  st.w lp,0x8[sp]
ram:00061fa2  st.w r28,0x4[sp]
ram:00061fa6  st.w r29,0x0[sp]
ram:00061faa  mov r6,r29
ram:00061fac  mov r7,r28
ram:00061fae  cmp r0,r29
ram:00061fb0  be 0x00061fc2
ram:00061fb2  mov 0x0,r7
ram:00061fb4  jarl 0x000679d6,lp
ram:00061fb8  shr 0x1,r28
ram:00061fba  bnc 0x00061fc2
ram:00061fbc  mov r29,r6
ram:00061fbe  jarl 0x000afd6e,lp
ram:00061fc2  LAB_ram_00061fc2: ld.w 0x4[sp],r28
ram:00061fc6  ld.w 0x0[sp],r29
ram:00061fca  ld.w 0x8[sp],lp
ram:00061fce  add 0xc,sp
ram:00061fd0  jmp [lp]
*/
