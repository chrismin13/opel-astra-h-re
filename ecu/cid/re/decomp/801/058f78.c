// CPopupInfoStringPanel_ctor @ ram:00058f78  (64 bytes)

/* builds the object, start values */

int CPopupInfoStringPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x188), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca09c;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00058f78  add -0x8,sp
ram:00058f7a  st.w lp,0x4[sp]
ram:00058f7e  st.w r29,0x0[sp]
ram:00058f82  mov r6,r29
ram:00058f84  cmp r0,r29
ram:00058f86  bne 0x00058f96
ram:00058f88  movea 0x188,r0,r6
ram:00058f8c  jarl 0x000b0a9c,lp
ram:00058f90  mov r10,r29
ram:00058f92  cmp r0,r29
ram:00058f94  be 0x00058faa
ram:00058f96  LAB_ram_00058f96: mov r29,r6
ram:00058f98  jarl 0x0004cc16,lp
ram:00058f9c  mov 0xca09c,r17
ram:00058fa2  st.w r17,0x2c[r29]
ram:00058fa6  st.w r0,0x184[r29]
ram:00058faa  LAB_ram_00058faa: mov r29,r10
ram:00058fac  ld.w 0x0[sp],r29
ram:00058fb0  ld.w 0x4[sp],lp
ram:00058fb4  add 0x8,sp
ram:00058fb6  jmp [lp]
*/
