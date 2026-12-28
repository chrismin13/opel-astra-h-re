// CScaleText_dtor @ ram:0005aad6  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScaleText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005aad6  add -0xc,sp
ram:0005aad8  st.w lp,0x8[sp]
ram:0005aadc  st.w r28,0x4[sp]
ram:0005aae0  st.w r29,0x0[sp]
ram:0005aae4  mov r6,r29
ram:0005aae6  mov r7,r28
ram:0005aae8  cmp r0,r29
ram:0005aaea  be 0x0005aafc
ram:0005aaec  mov 0x0,r7
ram:0005aaee  jarl 0x0005f434,lp
ram:0005aaf2  shr 0x1,r28
ram:0005aaf4  bnc 0x0005aafc
ram:0005aaf6  mov r29,r6
ram:0005aaf8  jarl 0x000afd6e,lp
ram:0005aafc  LAB_ram_0005aafc: ld.w 0x4[sp],r28
ram:0005ab00  ld.w 0x0[sp],r29
ram:0005ab04  ld.w 0x8[sp],lp
ram:0005ab08  add 0xc,sp
ram:0005ab0a  jmp [lp]
*/
