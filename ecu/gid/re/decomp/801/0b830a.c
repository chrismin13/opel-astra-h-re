// FUN_ram_000b830a @ ram:000b830a  (44 bytes)

void FUN_ram_000b830a(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01045dfc != param_1) {
    DAT_ram_01045dfc = param_1;
    uVar1 = FUN_ram_000b82e6();
    FUN_ram_000b82c0(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b830a  add -0x4,sp
ram:000b830c  st.w lp,0x0[sp]
ram:000b8310  movhi 0x104,r0,r17
ram:000b8314  ld.w 0x5dfc[r17],r17
ram:000b8318  cmp r6,r17
ram:000b831a  be 0x000b832e
ram:000b831c  movhi 0x104,r0,r1
ram:000b8320  st.w r6,0x5dfc[r1]
ram:000b8324  jarl 0x000b82e6,lp
ram:000b8328  mov r10,r6
ram:000b832a  jarl 0x000b82c0,lp
ram:000b832e  LAB_ram_000b832e: ld.w 0x0[sp],lp
ram:000b8332  add 0x4,sp
ram:000b8334  jmp [lp]
*/
