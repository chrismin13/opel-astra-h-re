// FUN_ram_000bce48 @ ram:000bce48  (50 bytes)

void FUN_ram_000bce48(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b82e6(DAT_ram_01045dfc);
  FUN_ram_000b82c0(uVar1);
  uVar1 = FUN_ram_000b82e6(DAT_ram_01045e00);
  FUN_ram_000b8336(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bce48  add -0x4,sp
ram:000bce4a  st.w lp,0x0[sp]
ram:000bce4e  movhi 0x104,r0,r6
ram:000bce52  ld.w 0x5dfc[r6],r6
ram:000bce56  jarl 0x000b82e6,lp
ram:000bce5a  mov r10,r6
ram:000bce5c  jarl 0x000b82c0,lp
ram:000bce60  movhi 0x104,r0,r6
ram:000bce64  ld.w 0x5e00[r6],r6
ram:000bce68  jarl 0x000b82e6,lp
ram:000bce6c  mov r10,r6
ram:000bce6e  jarl 0x000b8336,lp
ram:000bce72  ld.w 0x0[sp],lp
ram:000bce76  add 0x4,sp
ram:000bce78  jmp [lp]
*/
