// CPopupCtrlPanel_ctor @ ram:000587b2  (82 bytes)

/* builds the object, start values */

int CPopupCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(400), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9f2c;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000587b2  add -0x8,sp
ram:000587b4  st.w lp,0x4[sp]
ram:000587b8  st.w r29,0x0[sp]
ram:000587bc  mov r6,r29
ram:000587be  cmp r0,r29
ram:000587c0  bne 0x000587d0
ram:000587c2  movea 0x190,r0,r6
ram:000587c6  jarl 0x000b0a9c,lp
ram:000587ca  mov r10,r29
ram:000587cc  cmp r0,r29
ram:000587ce  be 0x000587f6
ram:000587d0  LAB_ram_000587d0: mov r29,r6
ram:000587d2  jarl 0x0004cc16,lp
ram:000587d6  mov 0xc9f2c,r17
ram:000587dc  st.w r17,0x2c[r29]
ram:000587e0  st.w r0,0x184[r29]
ram:000587e4  st.b r0,0x188[r29]
ram:000587e8  st.w r0,0x18c[r29]
ram:000587ec  mov 0x1,r16
ram:000587ee  st.b r16,0x180[r29]
ram:000587f2  st.b r16,0x181[r29]
ram:000587f6  LAB_ram_000587f6: mov r29,r10
ram:000587f8  ld.w 0x0[sp],r29
ram:000587fc  ld.w 0x4[sp],lp
ram:00058800  add 0x8,sp
ram:00058802  jmp [lp]
*/
