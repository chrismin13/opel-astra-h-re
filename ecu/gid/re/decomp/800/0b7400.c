// FUN_ram_000b7400 @ ram:000b7400  (38 bytes)

void FUN_ram_000b7400(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b73ea(1);
  *(undefined1 *)((int)&DAT_ram_010454a0 + iVar1) = param_1;
  return;
}


/* ---- disassembly ----
ram:000b7400  add -0x8,sp
ram:000b7402  st.w lp,0x4[sp]
ram:000b7406  st.w r29,0x0[sp]
ram:000b740a  mov r6,r29
ram:000b740c  mov 0x1,r6
ram:000b740e  jarl 0x000b73ea,lp
ram:000b7412  movhi 0x104,r10,r10
ram:000b7416  st.b r29,0x54a0[r10]
ram:000b741a  ld.w 0x0[sp],r29
ram:000b741e  ld.w 0x4[sp],lp
ram:000b7422  add 0x8,sp
ram:000b7424  jmp [lp]
*/
