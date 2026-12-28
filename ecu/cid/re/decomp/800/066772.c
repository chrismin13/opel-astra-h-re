// CSubPanel_dtor @ ram:00066772  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CSubPanel_dtor(int param_1,uint param_2)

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
ram:00066772  add -0xc,sp
ram:00066774  st.w lp,0x8[sp]
ram:00066778  st.w r28,0x4[sp]
ram:0006677c  st.w r29,0x0[sp]
ram:00066780  mov r6,r29
ram:00066782  mov r7,r28
ram:00066784  cmp r0,r29
ram:00066786  be 0x000667a6
ram:00066788  mov 0xc6fdc,r17
ram:0006678e  st.w r17,0x2c[r29]
ram:00066792  st.w r0,0x78[r29]
ram:00066796  mov 0x0,r7
ram:00066798  jarl 0x000679d6,lp
ram:0006679c  shr 0x1,r28
ram:0006679e  bnc 0x000667a6
ram:000667a0  mov r29,r6
ram:000667a2  jarl 0x000afd6e,lp
ram:000667a6  LAB_ram_000667a6: ld.w 0x4[sp],r28
ram:000667aa  ld.w 0x0[sp],r29
ram:000667ae  ld.w 0x8[sp],lp
ram:000667b2  add 0xc,sp
ram:000667b4  jmp [lp]
*/
