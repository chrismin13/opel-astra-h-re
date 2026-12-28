// CTestScreen_ctor @ ram:0005e8c8  (72 bytes)

/* builds the object, start values */

int CTestScreen_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x40), param_1 != 0)) {
    CScrollBar_ctorBase_copy(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9ef0;
    *(undefined1 *)(param_1 + 0x38) = 0xff;
    *(undefined1 *)(param_1 + 0x39) = 0xff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e8c8  add -0x8,sp
ram:0005e8ca  st.w lp,0x4[sp]
ram:0005e8ce  st.w r29,0x0[sp]
ram:0005e8d2  mov r6,r29
ram:0005e8d4  cmp r0,r29
ram:0005e8d6  bne 0x0005e8e6
ram:0005e8d8  movea 0x40,r0,r6
ram:0005e8dc  jarl 0x000afbec,lp
ram:0005e8e0  mov r10,r29
ram:0005e8e2  cmp r0,r29
ram:0005e8e4  be 0x0005e902
ram:0005e8e6  LAB_ram_0005e8e6: mov r29,r6
ram:0005e8e8  jarl 0x0005e874,lp
ram:0005e8ec  mov 0xc9ef0,r17
ram:0005e8f2  st.w r17,0x2c[r29]
ram:0005e8f6  movea 0xff,r0,r16
ram:0005e8fa  st.b r16,0x38[r29]
ram:0005e8fe  st.b r16,0x39[r29]
ram:0005e902  LAB_ram_0005e902: mov r29,r10
ram:0005e904  ld.w 0x0[sp],r29
ram:0005e908  ld.w 0x4[sp],lp
ram:0005e90c  add 0x8,sp
ram:0005e90e  jmp [lp]
*/
