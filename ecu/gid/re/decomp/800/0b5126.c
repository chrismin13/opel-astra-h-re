// FUN_ram_000b5126 @ ram:000b5126  (86 bytes)

void FUN_ram_000b5126(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b5126  addi -0x24,sp,sp
ram:000b512a  st.w lp,0x20[sp]
ram:000b512e  ld.w 0x24[sp],r11
ram:000b5132  ld.w 0x28[sp],r12
ram:000b5136  mov r9,r10
ram:000b5138  mov 0x0,r9
ram:000b513a  st.w r28,0x1c[sp]
ram:000b513e  addi 0x1c,sp,r28
ram:000b5142  cmp r0,r6
ram:000b5144  bne 0x000b514e
ram:000b5146  movhi 0x0,gp,r9
ram:000b514a  ld.w -0x576c[r9],r9
ram:000b514e  LAB_ram_000b514e: st.w r11,0x0[sp]
ram:000b5152  st.w r10,0x4[sp]
ram:000b5156  st.w r12,0x8[sp]
ram:000b515a  st.w r0,0xc[sp]
ram:000b515e  st.w r0,0x10[sp]
ram:000b5162  st.w r0,0x14[sp]
ram:000b5166  st.w r0,0x18[sp]
ram:000b516a  jarl 0x000b4dc0,lp
ram:000b516e  ld.w 0x20[sp],lp
ram:000b5172  ld.w 0x1c[sp],r28
ram:000b5176  addi 0x24,sp,sp
ram:000b517a  jmp [lp]
*/
