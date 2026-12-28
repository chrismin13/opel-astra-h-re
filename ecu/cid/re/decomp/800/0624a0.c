// CTokenLine_ctor @ ram:000624a0  (68 bytes)

/* builds the object, start values */

int CTokenLine_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd0), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb094;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000624a0  add -0x8,sp
ram:000624a2  st.w lp,0x4[sp]
ram:000624a6  st.w r29,0x0[sp]
ram:000624aa  mov r6,r29
ram:000624ac  cmp r0,r29
ram:000624ae  bne 0x000624be
ram:000624b0  movea 0xd0,r0,r6
ram:000624b4  jarl 0x000afbec,lp
ram:000624b8  mov r10,r29
ram:000624ba  cmp r0,r29
ram:000624bc  be 0x000624d6
ram:000624be  LAB_ram_000624be: mov r29,r6
ram:000624c0  jarl 0x0005f4b8,lp
ram:000624c4  mov 0xcb094,r17
ram:000624ca  st.w r17,0x2c[r29]
ram:000624ce  st.w r0,0xc8[r29]
ram:000624d2  st.b r0,0xcc[r29]
ram:000624d6  LAB_ram_000624d6: mov r29,r10
ram:000624d8  ld.w 0x0[sp],r29
ram:000624dc  ld.w 0x4[sp],lp
ram:000624e0  add 0x8,sp
ram:000624e2  jmp [lp]
*/
