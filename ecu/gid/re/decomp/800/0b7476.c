// FUN_ram_000b7476 @ ram:000b7476  (38 bytes)

void FUN_ram_000b7476(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b73ea(0);
  *(undefined1 *)((int)&DAT_ram_010454a0 + iVar1) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b7476  add -0x8,sp
ram:000b7478  st.w lp,0x4[sp]
ram:000b747c  st.w r29,0x0[sp]
ram:000b7480  mov r6,r29
ram:000b7482  mov 0x0,r6
ram:000b7484  jarl 0x000b73ea,lp
ram:000b7488  movhi 0x104,r10,r10
ram:000b748c  st.b r29,0x54a0[r10]
ram:000b7490  ld.w 0x0[sp],r29
ram:000b7494  ld.w 0x4[sp],lp
ram:000b7498  add 0x8,sp
ram:000b749a  jmp [lp]
*/
