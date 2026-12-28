// FUN_ram_00062446 @ ram:00062446  (70 bytes)

undefined1 * FUN_ram_00062446(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0xdc), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000d1b68;
    param_1[0x10] = 0;
    FUN_ram_00060b8a(param_1 + 0x14);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062446  add -0x8,sp
ram:00062448  st.w lp,0x4[sp]
ram:0006244c  st.w r29,0x0[sp]
ram:00062450  mov r6,r29
ram:00062452  cmp r0,r29
ram:00062454  bne 0x00062464
ram:00062456  movea 0xdc,r0,r6
ram:0006245a  jarl 0x000b6166,lp
ram:0006245e  mov r10,r29
ram:00062460  cmp r0,r29
ram:00062462  be 0x0006247e
ram:00062464  LAB_ram_00062464: st.b r0,0x0[r29]
ram:00062468  mov 0xd1b68,r16
ram:0006246e  st.w r16,0xc[r29]
ram:00062472  st.b r0,0x10[r29]
ram:00062476  movea 0x14,r29,r6
ram:0006247a  jarl 0x00060b8a,lp
ram:0006247e  LAB_ram_0006247e: mov r29,r10
ram:00062480  ld.w 0x0[sp],r29
ram:00062484  ld.w 0x4[sp],lp
ram:00062488  add 0x8,sp
ram:0006248a  jmp [lp]
*/
