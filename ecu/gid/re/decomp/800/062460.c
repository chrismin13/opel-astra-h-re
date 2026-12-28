// FUN_ram_00062460 @ ram:00062460  (48 bytes)

undefined1 * FUN_ram_00062460(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000d0b54;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062460  add -0x4,sp
ram:00062462  st.w lp,0x0[sp]
ram:00062466  cmp r0,r6
ram:00062468  bne 0x00062478
ram:0006246a  movea 0x10,r0,r6
ram:0006246e  jarl 0x000b52a6,lp
ram:00062472  mov r10,r6
ram:00062474  cmp r0,r6
ram:00062476  be 0x00062486
ram:00062478  LAB_ram_00062478: st.b r0,0x0[r6]
ram:0006247c  mov 0xd0b54,r16
ram:00062482  st.w r16,0xc[r6]
ram:00062486  LAB_ram_00062486: ld.w 0x0[sp],lp
ram:0006248a  mov r6,r10
ram:0006248c  add 0x4,sp
ram:0006248e  jmp [lp]
*/
