// CScaleText_dtor @ ram:0005abf8  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CScaleText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CItem_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005abf8  add -0xc,sp
ram:0005abfa  st.w lp,0x8[sp]
ram:0005abfe  st.w r28,0x4[sp]
ram:0005ac02  st.w r29,0x0[sp]
ram:0005ac06  mov r6,r29
ram:0005ac08  mov r7,r28
ram:0005ac0a  cmp r0,r29
ram:0005ac0c  be 0x0005ac1e
ram:0005ac0e  mov 0x0,r7
ram:0005ac10  jarl 0x0005f556,lp
ram:0005ac14  shr 0x1,r28
ram:0005ac16  bnc 0x0005ac1e
ram:0005ac18  mov r29,r6
ram:0005ac1a  jarl 0x000b0c1e,lp
ram:0005ac1e  LAB_ram_0005ac1e: ld.w 0x4[sp],r28
ram:0005ac22  ld.w 0x0[sp],r29
ram:0005ac26  ld.w 0x8[sp],lp
ram:0005ac2a  add 0xc,sp
ram:0005ac2c  jmp [lp]
*/
