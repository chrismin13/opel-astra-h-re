// FUN_ram_000b4fc4 @ ram:000b4fc4  (80 bytes)

void FUN_ram_000b4fc4(void)

{
  FUN_ram_000b4bb0();
  return;
}


/* ---- disassembly ----
ram:000b4fc4  addi -0x1c,sp,sp
ram:000b4fc8  st.w lp,0x18[sp]
ram:000b4fcc  ld.w 0x1c[sp],r11
ram:000b4fd0  ld.w 0x20[sp],r12
ram:000b4fd4  mov r9,r10
ram:000b4fd6  mov 0x0,r9
ram:000b4fd8  st.w r28,0x14[sp]
ram:000b4fdc  addi 0x14,sp,r28
ram:000b4fe0  cmp -0x1,r7
ram:000b4fe2  bne 0x000b4fec
ram:000b4fe4  movhi 0x0,gp,r9
ram:000b4fe8  ld.w -0x576c[r9],r9
ram:000b4fec  LAB_ram_000b4fec: st.w r10,0x0[sp]
ram:000b4ff0  mov 0x1,r10
ram:000b4ff2  st.w r10,0x4[sp]
ram:000b4ff6  st.w r11,0x8[sp]
ram:000b4ffa  st.w r12,0xc[sp]
ram:000b4ffe  st.w r0,0x10[sp]
ram:000b5002  jarl 0x000b4bb0,lp
ram:000b5006  ld.w 0x18[sp],lp
ram:000b500a  ld.w 0x14[sp],r28
ram:000b500e  addi 0x1c,sp,sp
ram:000b5012  jmp [lp]
*/
