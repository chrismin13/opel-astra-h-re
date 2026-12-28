// CPopupCtrlPanel_dtor @ ram:0005876e  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CPopupCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9f2c;
    *(undefined4 *)(param_1 + 0x184) = 0;
    CCtrlPanel_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005876e  add -0xc,sp
ram:00058770  st.w lp,0x8[sp]
ram:00058774  st.w r28,0x4[sp]
ram:00058778  st.w r29,0x0[sp]
ram:0005877c  mov r6,r29
ram:0005877e  mov r7,r28
ram:00058780  cmp r0,r29
ram:00058782  be 0x000587a2
ram:00058784  mov 0xc9f2c,r17
ram:0005878a  st.w r17,0x2c[r29]
ram:0005878e  st.w r0,0x184[r29]
ram:00058792  mov 0x0,r7
ram:00058794  jarl 0x0004cb8a,lp
ram:00058798  shr 0x1,r28
ram:0005879a  bnc 0x000587a2
ram:0005879c  mov r29,r6
ram:0005879e  jarl 0x000b0c1e,lp
ram:000587a2  LAB_ram_000587a2: ld.w 0x4[sp],r28
ram:000587a6  ld.w 0x0[sp],r29
ram:000587aa  ld.w 0x8[sp],lp
ram:000587ae  add 0xc,sp
ram:000587b0  jmp [lp]
*/
