// CScaleItem_ctor @ ram:0005ba96  (80 bytes)

/* builds the object, start values */

int CScaleItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xf4), param_1 != 0)) {
    CMenuItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9640;
    CScaleData_ctor(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    CScaleData_Reset(param_1 + 0xd8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ba96  add -0x8,sp
ram:0005ba98  st.w lp,0x4[sp]
ram:0005ba9c  st.w r29,0x0[sp]
ram:0005baa0  mov r6,r29
ram:0005baa2  cmp r0,r29
ram:0005baa4  bne 0x0005bab4
ram:0005baa6  movea 0xf4,r0,r6
ram:0005baaa  jarl 0x000afbec,lp
ram:0005baae  mov r10,r29
ram:0005bab0  cmp r0,r29
ram:0005bab2  be 0x0005bad8
ram:0005bab4  LAB_ram_0005bab4: mov r29,r6
ram:0005bab6  jarl 0x0005f03c,lp
ram:0005baba  mov 0xc9640,r17
ram:0005bac0  st.w r17,0x2c[r29]
ram:0005bac4  movea 0xd8,r29,r6
ram:0005bac8  jarl 0x0005ac30,lp
ram:0005bacc  st.w r0,0xf0[r29]
ram:0005bad0  movea 0xd8,r29,r6
ram:0005bad4  jarl 0x0005a97c,lp
ram:0005bad8  LAB_ram_0005bad8: mov r29,r10
ram:0005bada  ld.w 0x0[sp],r29
ram:0005bade  ld.w 0x4[sp],lp
ram:0005bae2  add 0x8,sp
ram:0005bae4  jmp [lp]
*/
