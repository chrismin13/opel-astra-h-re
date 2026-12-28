// FUN_ram_000a916c @ ram:000a916c  (36 bytes)

void FUN_ram_000a916c(void)

{
  FUN_ram_00022910(DAT_ram_010027d8,0);
  DAT_ram_010027d8 = 0;
  return;
}


/* ---- disassembly ----
ram:000a916c  add -0x4,sp
ram:000a916e  st.w lp,0x0[sp]
ram:000a9172  movhi 0x100,r0,r6
ram:000a9176  ld.w 0x27d8[r6],r6
ram:000a917a  mov 0x0,r7
ram:000a917c  jarl 0x00022910,lp
ram:000a9180  movhi 0x100,r0,r1
ram:000a9184  st.w r0,0x27d8[r1]
ram:000a9188  ld.w 0x0[sp],lp
ram:000a918c  add 0x4,sp
ram:000a918e  jmp [lp]
*/
