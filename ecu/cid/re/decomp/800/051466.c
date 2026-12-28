// CIcon_dtor @ ram:00051466  (68 bytes)

/* takes the object apart */

void CIcon_dtor(int param_1,uint param_2)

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
ram:00051466  add -0xc,sp
ram:00051468  st.w lp,0x8[sp]
ram:0005146c  st.w r28,0x4[sp]
ram:00051470  st.w r29,0x0[sp]
ram:00051474  mov r6,r29
ram:00051476  mov r7,r28
ram:00051478  cmp r0,r29
ram:0005147a  be 0x0005149a
ram:0005147c  mov 0xc6fdc,r17
ram:00051482  st.w r17,0x2c[r29]
ram:00051486  st.w r0,0x78[r29]
ram:0005148a  mov 0x0,r7
ram:0005148c  jarl 0x000679d6,lp
ram:00051490  shr 0x1,r28
ram:00051492  bnc 0x0005149a
ram:00051494  mov r29,r6
ram:00051496  jarl 0x000afd6e,lp
ram:0005149a  LAB_ram_0005149a: ld.w 0x4[sp],r28
ram:0005149e  ld.w 0x0[sp],r29
ram:000514a2  ld.w 0x8[sp],lp
ram:000514a6  add 0xc,sp
ram:000514a8  jmp [lp]
*/
