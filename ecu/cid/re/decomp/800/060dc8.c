// CGIText_ctor @ ram:00060dc8  (70 bytes)

/* builds the object, start values */

undefined1 * CGIText_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0xdc), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000ca588;
    param_1[0x10] = 0;
    CItem_ctor(param_1 + 0x14);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060dc8  add -0x8,sp
ram:00060dca  st.w lp,0x4[sp]
ram:00060dce  st.w r29,0x0[sp]
ram:00060dd2  mov r6,r29
ram:00060dd4  cmp r0,r29
ram:00060dd6  bne 0x00060de6
ram:00060dd8  movea 0xdc,r0,r6
ram:00060ddc  jarl 0x000afbec,lp
ram:00060de0  mov r10,r29
ram:00060de2  cmp r0,r29
ram:00060de4  be 0x00060e00
ram:00060de6  LAB_ram_00060de6: st.b r0,0x0[r29]
ram:00060dea  mov 0xca588,r16
ram:00060df0  st.w r16,0xc[r29]
ram:00060df4  st.b r0,0x10[r29]
ram:00060df8  movea 0x14,r29,r6
ram:00060dfc  jarl 0x0005f4b8,lp
ram:00060e00  LAB_ram_00060e00: mov r29,r10
ram:00060e02  ld.w 0x0[sp],r29
ram:00060e06  ld.w 0x4[sp],lp
ram:00060e0a  add 0x8,sp
ram:00060e0c  jmp [lp]
*/
