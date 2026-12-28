// FUN_ram_000b5dd8 @ ram:000b5dd8  (78 bytes)

void FUN_ram_000b5dd8(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b5dd8  addi -0x24,sp,sp
ram:000b5ddc  st.w lp,0x20[sp]
ram:000b5de0  st.w r28,0x1c[sp]
ram:000b5de4  addi 0x1c,sp,r28
ram:000b5de8  mov r9,r10
ram:000b5dea  mov 0x0,r9
ram:000b5dec  cmp r0,r6
ram:000b5dee  bne 0x000b5df8
ram:000b5df0  movhi 0x0,gp,r9
ram:000b5df4  ld.w -0x5768[r9],r9
ram:000b5df8  LAB_ram_000b5df8: st.w r0,0x0[sp]
ram:000b5dfc  st.w r10,0x4[sp]
ram:000b5e00  st.w r0,0x8[sp]
ram:000b5e04  st.w r0,0xc[sp]
ram:000b5e08  st.w r0,0x10[sp]
ram:000b5e0c  st.w r0,0x14[sp]
ram:000b5e10  st.w r0,0x18[sp]
ram:000b5e14  jarl 0x000b5c80,lp
ram:000b5e18  ld.w 0x20[sp],lp
ram:000b5e1c  ld.w 0x1c[sp],r28
ram:000b5e20  addi 0x24,sp,sp
ram:000b5e24  jmp [lp]
*/
