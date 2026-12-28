// CCursorPosition_ctor @ ram:0006256e  (66 bytes)

/* builds the object, start values */

undefined1 * CCursorPosition_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x14), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0xe;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    param_1[0xe] = 1;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006256e  add -0x4,sp
ram:00062570  st.w lp,0x0[sp]
ram:00062574  cmp r0,r6
ram:00062576  bne 0x00062586
ram:00062578  movea 0x14,r0,r6
ram:0006257c  jarl 0x000afbec,lp
ram:00062580  mov r10,r6
ram:00062582  cmp r0,r6
ram:00062584  be 0x000625a6
ram:00062586  LAB_ram_00062586: st.b r0,0x0[r6]
ram:0006258a  mov 0xe,r17
ram:0006258c  st.w r17,0x4[r6]
ram:00062590  st.w r0,0x8[r6]
ram:00062594  st.h r0,0xc[r6]
ram:00062598  mov 0x1,r16
ram:0006259a  st.b r16,0xe[r6]
ram:0006259e  st.h r0,0x10[r6]
ram:000625a2  st.h r0,0x12[r6]
ram:000625a6  LAB_ram_000625a6: ld.w 0x0[sp],lp
ram:000625aa  mov r6,r10
ram:000625ac  add 0x4,sp
ram:000625ae  jmp [lp]
*/
