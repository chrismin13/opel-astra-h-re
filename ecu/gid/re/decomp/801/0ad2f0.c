// FUN_ram_000ad2f0 @ ram:000ad2f0  (44 bytes)

void FUN_ram_000ad2f0(undefined4 param_1)

{
  FUN_ram_0002ea64(DAT_ram_01045e3c,1);
  log_printf(param_1);
  return;
}


/* ---- disassembly ----
ram:000ad2f0  add -0x8,sp
ram:000ad2f2  st.w lp,0x4[sp]
ram:000ad2f6  st.w r29,0x0[sp]
ram:000ad2fa  mov r6,r29
ram:000ad2fc  movhi 0x104,r0,r6
ram:000ad300  ld.w 0x5e3c[r6],r6
ram:000ad304  mov 0x1,r7
ram:000ad306  jarl 0x0002ea64,lp
ram:000ad30a  mov r29,r6
ram:000ad30c  jarl 0x0002eac0,lp
ram:000ad310  ld.w 0x0[sp],r29
ram:000ad314  ld.w 0x4[sp],lp
ram:000ad318  add 0x8,sp
ram:000ad31a  jmp [lp]
*/
