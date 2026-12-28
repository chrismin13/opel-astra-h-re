// CGIFrame_ctor @ ram:00060e1c  (48 bytes)

/* builds the object, start values */

undefined1 * CGIFrame_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000ca598;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060e1c  add -0x4,sp
ram:00060e1e  st.w lp,0x0[sp]
ram:00060e22  cmp r0,r6
ram:00060e24  bne 0x00060e34
ram:00060e26  movea 0x10,r0,r6
ram:00060e2a  jarl 0x000afbec,lp
ram:00060e2e  mov r10,r6
ram:00060e30  cmp r0,r6
ram:00060e32  be 0x00060e42
ram:00060e34  LAB_ram_00060e34: st.b r0,0x0[r6]
ram:00060e38  mov 0xca598,r16
ram:00060e3e  st.w r16,0xc[r6]
ram:00060e42  LAB_ram_00060e42: ld.w 0x0[sp],lp
ram:00060e46  mov r6,r10
ram:00060e48  add 0x4,sp
ram:00060e4a  jmp [lp]
*/
