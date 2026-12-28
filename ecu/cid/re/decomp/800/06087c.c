// CTextBase_dtor @ ram:0006087c  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CTextBase_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006087c  add -0xc,sp
ram:0006087e  st.w lp,0x8[sp]
ram:00060882  st.w r28,0x4[sp]
ram:00060886  st.w r29,0x0[sp]
ram:0006088a  mov r6,r29
ram:0006088c  mov r7,r28
ram:0006088e  cmp r0,r29
ram:00060890  be 0x000608b0
ram:00060892  mov 0xc6fdc,r17
ram:00060898  st.w r17,0x2c[r29]
ram:0006089c  st.w r0,0x78[r29]
ram:000608a0  mov 0x0,r7
ram:000608a2  jarl 0x000679d6,lp
ram:000608a6  shr 0x1,r28
ram:000608a8  bnc 0x000608b0
ram:000608aa  mov r29,r6
ram:000608ac  jarl 0x000afd6e,lp
ram:000608b0  LAB_ram_000608b0: ld.w 0x4[sp],r28
ram:000608b4  ld.w 0x0[sp],r29
ram:000608b8  ld.w 0x8[sp],lp
ram:000608bc  add 0xc,sp
ram:000608be  jmp [lp]
*/
