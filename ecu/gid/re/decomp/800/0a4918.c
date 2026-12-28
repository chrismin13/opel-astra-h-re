// FUN_ram_000a4918 @ ram:000a4918  (40 bytes)

undefined4 * FUN_ram_000a4918(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(4), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a4918  add -0x4,sp
ram:000a491a  st.w lp,0x0[sp]
ram:000a491e  cmp r0,r6
ram:000a4920  bne 0x000a4930
ram:000a4922  mov 0x4,r6
ram:000a4924  jarl 0x000b52a6,lp
ram:000a4928  mov r10,r11
ram:000a492a  mov r11,r6
ram:000a492c  cmp r0,r6
ram:000a492e  be 0x000a4934
ram:000a4930  LAB_ram_000a4930: st.w r0,0x0[r6]
ram:000a4934  LAB_ram_000a4934: mov r6,r11
ram:000a4936  mov r11,r10
ram:000a4938  ld.w 0x0[sp],lp
ram:000a493c  add 0x4,sp
ram:000a493e  jmp [lp]
*/
