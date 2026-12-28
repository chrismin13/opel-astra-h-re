// FUN_ram_000ad31c @ ram:000ad31c  (46 bytes)

void FUN_ram_000ad31c(undefined4 param_1)

{
  FUN_ram_0002ea64(DAT_ram_01045e3c,0x40);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ad31c  add -0x8,sp
ram:000ad31e  st.w lp,0x4[sp]
ram:000ad322  st.w r29,0x0[sp]
ram:000ad326  mov r6,r29
ram:000ad328  movhi 0x104,r0,r6
ram:000ad32c  ld.w 0x5e3c[r6],r6
ram:000ad330  movea 0x40,r0,r7
ram:000ad334  jarl 0x0002ea64,lp
ram:000ad338  mov r29,r6
ram:000ad33a  jarl 0x0002eac0,lp
ram:000ad33e  ld.w 0x0[sp],r29
ram:000ad342  ld.w 0x4[sp],lp
ram:000ad346  add 0x8,sp
ram:000ad348  jmp [lp]
*/
