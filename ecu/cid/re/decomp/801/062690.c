// CCursorPosition_ctor @ ram:00062690  (66 bytes)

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
ram:00062690  add -0x4,sp
ram:00062692  st.w lp,0x0[sp]
ram:00062696  cmp r0,r6
ram:00062698  bne 0x000626a8
ram:0006269a  movea 0x14,r0,r6
ram:0006269e  jarl 0x000b0a9c,lp
ram:000626a2  mov r10,r6
ram:000626a4  cmp r0,r6
ram:000626a6  be 0x000626c8
ram:000626a8  LAB_ram_000626a8: st.b r0,0x0[r6]
ram:000626ac  mov 0xe,r17
ram:000626ae  st.w r17,0x4[r6]
ram:000626b2  st.w r0,0x8[r6]
ram:000626b6  st.h r0,0xc[r6]
ram:000626ba  mov 0x1,r16
ram:000626bc  st.b r16,0xe[r6]
ram:000626c0  st.h r0,0x10[r6]
ram:000626c4  st.h r0,0x12[r6]
ram:000626c8  LAB_ram_000626c8: ld.w 0x0[sp],lp
ram:000626cc  mov r6,r10
ram:000626ce  add 0x4,sp
ram:000626d0  jmp [lp]
*/
