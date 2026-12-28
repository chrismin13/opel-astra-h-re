// CCtrl_dtor @ ram:0004a976  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CCtrl_dtor(int param_1,uint param_2)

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
ram:0004a976  add -0xc,sp
ram:0004a978  st.w lp,0x8[sp]
ram:0004a97c  st.w r28,0x4[sp]
ram:0004a980  st.w r29,0x0[sp]
ram:0004a984  mov r6,r29
ram:0004a986  mov r7,r28
ram:0004a988  cmp r0,r29
ram:0004a98a  be 0x0004a9aa
ram:0004a98c  mov 0xc6fdc,r17
ram:0004a992  st.w r17,0x2c[r29]
ram:0004a996  st.w r0,0x78[r29]
ram:0004a99a  mov 0x0,r7
ram:0004a99c  jarl 0x000679d6,lp
ram:0004a9a0  shr 0x1,r28
ram:0004a9a2  bnc 0x0004a9aa
ram:0004a9a4  mov r29,r6
ram:0004a9a6  jarl 0x000afd6e,lp
ram:0004a9aa  LAB_ram_0004a9aa: ld.w 0x4[sp],r28
ram:0004a9ae  ld.w 0x0[sp],r29
ram:0004a9b2  ld.w 0x8[sp],lp
ram:0004a9b6  add 0xc,sp
ram:0004a9b8  jmp [lp]
*/
