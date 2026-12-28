// CPageCtrlPanel_dtor @ ram:00057d8a  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CPageCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8e34;
    *(undefined4 *)(param_1 + 0x188) = 0;
    CCtrlPanel_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057d8a  add -0xc,sp
ram:00057d8c  st.w lp,0x8[sp]
ram:00057d90  st.w r28,0x4[sp]
ram:00057d94  st.w r29,0x0[sp]
ram:00057d98  mov r6,r29
ram:00057d9a  mov r7,r28
ram:00057d9c  cmp r0,r29
ram:00057d9e  be 0x00057dbe
ram:00057da0  mov 0xc8e34,r17
ram:00057da6  st.w r17,0x2c[r29]
ram:00057daa  st.w r0,0x188[r29]
ram:00057dae  mov 0x0,r7
ram:00057db0  jarl 0x0004ca80,lp
ram:00057db4  shr 0x1,r28
ram:00057db6  bnc 0x00057dbe
ram:00057db8  mov r29,r6
ram:00057dba  jarl 0x000afd6e,lp
ram:00057dbe  LAB_ram_00057dbe: ld.w 0x4[sp],r28
ram:00057dc2  ld.w 0x0[sp],r29
ram:00057dc6  ld.w 0x8[sp],lp
ram:00057dca  add 0xc,sp
ram:00057dcc  jmp [lp]
*/
