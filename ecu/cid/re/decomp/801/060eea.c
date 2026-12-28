// CGIText_ctor @ ram:00060eea  (70 bytes)

/* builds the object, start values */

undefined1 * CGIText_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0xdc), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000cb4c4;
    param_1[0x10] = 0;
    CItem_ctor(param_1 + 0x14);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060eea  add -0x8,sp
ram:00060eec  st.w lp,0x4[sp]
ram:00060ef0  st.w r29,0x0[sp]
ram:00060ef4  mov r6,r29
ram:00060ef6  cmp r0,r29
ram:00060ef8  bne 0x00060f08
ram:00060efa  movea 0xdc,r0,r6
ram:00060efe  jarl 0x000b0a9c,lp
ram:00060f02  mov r10,r29
ram:00060f04  cmp r0,r29
ram:00060f06  be 0x00060f22
ram:00060f08  LAB_ram_00060f08: st.b r0,0x0[r29]
ram:00060f0c  mov 0xcb4c4,r16
ram:00060f12  st.w r16,0xc[r29]
ram:00060f16  st.b r0,0x10[r29]
ram:00060f1a  movea 0x14,r29,r6
ram:00060f1e  jarl 0x0005f5da,lp
ram:00060f22  LAB_ram_00060f22: mov r29,r10
ram:00060f24  ld.w 0x0[sp],r29
ram:00060f28  ld.w 0x4[sp],lp
ram:00060f2c  add 0x8,sp
ram:00060f2e  jmp [lp]
*/
