// CTokenLine_ctor @ ram:000625c2  (68 bytes)

/* builds the object, start values */

int CTokenLine_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd0), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cbfd0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000625c2  add -0x8,sp
ram:000625c4  st.w lp,0x4[sp]
ram:000625c8  st.w r29,0x0[sp]
ram:000625cc  mov r6,r29
ram:000625ce  cmp r0,r29
ram:000625d0  bne 0x000625e0
ram:000625d2  movea 0xd0,r0,r6
ram:000625d6  jarl 0x000b0a9c,lp
ram:000625da  mov r10,r29
ram:000625dc  cmp r0,r29
ram:000625de  be 0x000625f8
ram:000625e0  LAB_ram_000625e0: mov r29,r6
ram:000625e2  jarl 0x0005f5da,lp
ram:000625e6  mov 0xcbfd0,r17
ram:000625ec  st.w r17,0x2c[r29]
ram:000625f0  st.w r0,0xc8[r29]
ram:000625f4  st.b r0,0xcc[r29]
ram:000625f8  LAB_ram_000625f8: mov r29,r10
ram:000625fa  ld.w 0x0[sp],r29
ram:000625fe  ld.w 0x4[sp],lp
ram:00062602  add 0x8,sp
ram:00062604  jmp [lp]
*/
