// FUN_ram_0006240c @ ram:0006240c  (70 bytes)

undefined1 * FUN_ram_0006240c(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0xdc), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000d0b44;
    param_1[0x10] = 0;
    FUN_ram_00060b50(param_1 + 0x14);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006240c  add -0x8,sp
ram:0006240e  st.w lp,0x4[sp]
ram:00062412  st.w r29,0x0[sp]
ram:00062416  mov r6,r29
ram:00062418  cmp r0,r29
ram:0006241a  bne 0x0006242a
ram:0006241c  movea 0xdc,r0,r6
ram:00062420  jarl 0x000b52a6,lp
ram:00062424  mov r10,r29
ram:00062426  cmp r0,r29
ram:00062428  be 0x00062444
ram:0006242a  LAB_ram_0006242a: st.b r0,0x0[r29]
ram:0006242e  mov 0xd0b44,r16
ram:00062434  st.w r16,0xc[r29]
ram:00062438  st.b r0,0x10[r29]
ram:0006243c  movea 0x14,r29,r6
ram:00062440  jarl 0x00060b50,lp
ram:00062444  LAB_ram_00062444: mov r29,r10
ram:00062446  ld.w 0x0[sp],r29
ram:0006244a  ld.w 0x4[sp],lp
ram:0006244e  add 0x8,sp
ram:00062450  jmp [lp]
*/
