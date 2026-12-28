// FUN_ram_000b517c @ ram:000b517c  (82 bytes)

void FUN_ram_000b517c(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b517c  addi -0x24,sp,sp
ram:000b5180  st.w lp,0x20[sp]
ram:000b5184  ld.w 0x24[sp],r11
ram:000b5188  mov r9,r10
ram:000b518a  mov 0x0,r9
ram:000b518c  st.w r28,0x1c[sp]
ram:000b5190  addi 0x1c,sp,r28
ram:000b5194  cmp r0,r6
ram:000b5196  bne 0x000b51a0
ram:000b5198  movhi 0x0,gp,r9
ram:000b519c  ld.w -0x576c[r9],r9
ram:000b51a0  LAB_ram_000b51a0: st.w r0,0x0[sp]
ram:000b51a4  st.w r10,0x4[sp]
ram:000b51a8  st.w r11,0x8[sp]
ram:000b51ac  st.w r0,0xc[sp]
ram:000b51b0  st.w r0,0x10[sp]
ram:000b51b4  st.w r0,0x14[sp]
ram:000b51b8  st.w r0,0x18[sp]
ram:000b51bc  jarl 0x000b4dc0,lp
ram:000b51c0  ld.w 0x20[sp],lp
ram:000b51c4  ld.w 0x1c[sp],r28
ram:000b51c8  addi 0x24,sp,sp
ram:000b51cc  jmp [lp]
*/
