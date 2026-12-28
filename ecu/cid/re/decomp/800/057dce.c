// CPageCtrlPanel_ctor @ ram:00057dce  (76 bytes)

/* builds the object, start values */

int CPageCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(400), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8e34;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x186) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00057dce  add -0x8,sp
ram:00057dd0  st.w lp,0x4[sp]
ram:00057dd4  st.w r29,0x0[sp]
ram:00057dd8  mov r6,r29
ram:00057dda  cmp r0,r29
ram:00057ddc  bne 0x00057dec
ram:00057dde  movea 0x190,r0,r6
ram:00057de2  jarl 0x000afbec,lp
ram:00057de6  mov r10,r29
ram:00057de8  cmp r0,r29
ram:00057dea  be 0x00057e0c
ram:00057dec  LAB_ram_00057dec: mov r29,r6
ram:00057dee  jarl 0x0004cb0c,lp
ram:00057df2  mov 0xc8e34,r17
ram:00057df8  st.w r17,0x2c[r29]
ram:00057dfc  st.w r0,0x188[r29]
ram:00057e00  st.b r0,0x18c[r29]
ram:00057e04  st.b r0,0x184[r29]
ram:00057e08  st.h r0,0x186[r29]
ram:00057e0c  LAB_ram_00057e0c: mov r29,r10
ram:00057e0e  ld.w 0x0[sp],r29
ram:00057e12  ld.w 0x4[sp],lp
ram:00057e16  add 0x8,sp
ram:00057e18  jmp [lp]
*/
