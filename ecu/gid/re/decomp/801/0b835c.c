// FUN_ram_000b835c @ ram:000b835c  (44 bytes)

void FUN_ram_000b835c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_01045e00 != param_1) {
    DAT_ram_01045e00 = param_1;
    uVar1 = FUN_ram_000b82e6();
    FUN_ram_000b8336(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b835c  add -0x4,sp
ram:000b835e  st.w lp,0x0[sp]
ram:000b8362  movhi 0x104,r0,r17
ram:000b8366  ld.w 0x5e00[r17],r17
ram:000b836a  cmp r6,r17
ram:000b836c  be 0x000b8380
ram:000b836e  movhi 0x104,r0,r1
ram:000b8372  st.w r6,0x5e00[r1]
ram:000b8376  jarl 0x000b82e6,lp
ram:000b837a  mov r10,r6
ram:000b837c  jarl 0x000b8336,lp
ram:000b8380  LAB_ram_000b8380: ld.w 0x0[sp],lp
ram:000b8384  add 0x4,sp
ram:000b8386  jmp [lp]
*/
