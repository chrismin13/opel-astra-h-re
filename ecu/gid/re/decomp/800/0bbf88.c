// FUN_ram_000bbf88 @ ram:000bbf88  (50 bytes)

void FUN_ram_000bbf88(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b7426(DAT_ram_010454d0);
  FUN_ram_000b7400(uVar1);
  uVar1 = FUN_ram_000b7426(DAT_ram_010454d4);
  FUN_ram_000b7476(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bbf88  add -0x4,sp
ram:000bbf8a  st.w lp,0x0[sp]
ram:000bbf8e  movhi 0x104,r0,r6
ram:000bbf92  ld.w 0x54d0[r6],r6
ram:000bbf96  jarl 0x000b7426,lp
ram:000bbf9a  mov r10,r6
ram:000bbf9c  jarl 0x000b7400,lp
ram:000bbfa0  movhi 0x104,r0,r6
ram:000bbfa4  ld.w 0x54d4[r6],r6
ram:000bbfa8  jarl 0x000b7426,lp
ram:000bbfac  mov r10,r6
ram:000bbfae  jarl 0x000b7476,lp
ram:000bbfb2  ld.w 0x0[sp],lp
ram:000bbfb6  add 0x4,sp
ram:000bbfb8  jmp [lp]
*/
