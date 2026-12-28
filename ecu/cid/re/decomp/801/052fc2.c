// CScrollBarBase_dtor @ ram:00052fc2  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScrollBarBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00052fc2  add -0xc,sp
ram:00052fc4  st.w lp,0x8[sp]
ram:00052fc8  st.w r28,0x4[sp]
ram:00052fcc  st.w r29,0x0[sp]
ram:00052fd0  mov r6,r29
ram:00052fd2  mov r7,r28
ram:00052fd4  cmp r0,r29
ram:00052fd6  be 0x00052fe8
ram:00052fd8  mov 0x0,r7
ram:00052fda  jarl 0x00067af8,lp
ram:00052fde  shr 0x1,r28
ram:00052fe0  bnc 0x00052fe8
ram:00052fe2  mov r29,r6
ram:00052fe4  jarl 0x000b0c1e,lp
ram:00052fe8  LAB_ram_00052fe8: ld.w 0x4[sp],r28
ram:00052fec  ld.w 0x0[sp],r29
ram:00052ff0  ld.w 0x8[sp],lp
ram:00052ff4  add 0xc,sp
ram:00052ff6  jmp [lp]
*/
