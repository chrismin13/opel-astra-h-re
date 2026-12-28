// CGIFrame_ctor @ ram:00060f3e  (48 bytes)

/* builds the object, start values */

undefined1 * CGIFrame_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000cb4d4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060f3e  add -0x4,sp
ram:00060f40  st.w lp,0x0[sp]
ram:00060f44  cmp r0,r6
ram:00060f46  bne 0x00060f56
ram:00060f48  movea 0x10,r0,r6
ram:00060f4c  jarl 0x000b0a9c,lp
ram:00060f50  mov r10,r6
ram:00060f52  cmp r0,r6
ram:00060f54  be 0x00060f64
ram:00060f56  LAB_ram_00060f56: st.b r0,0x0[r6]
ram:00060f5a  mov 0xcb4d4,r16
ram:00060f60  st.w r16,0xc[r6]
ram:00060f64  LAB_ram_00060f64: ld.w 0x0[sp],lp
ram:00060f68  mov r6,r10
ram:00060f6a  add 0x4,sp
ram:00060f6c  jmp [lp]
*/
