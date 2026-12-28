// FUN_ram_000b5fe6 @ ram:000b5fe6  (86 bytes)

void FUN_ram_000b5fe6(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b5fe6  addi -0x24,sp,sp
ram:000b5fea  st.w lp,0x20[sp]
ram:000b5fee  ld.w 0x24[sp],r11
ram:000b5ff2  ld.w 0x28[sp],r12
ram:000b5ff6  mov r9,r10
ram:000b5ff8  mov 0x0,r9
ram:000b5ffa  st.w r28,0x1c[sp]
ram:000b5ffe  addi 0x1c,sp,r28
ram:000b6002  cmp r0,r6
ram:000b6004  bne 0x000b600e
ram:000b6006  movhi 0x0,gp,r9
ram:000b600a  ld.w -0x5768[r9],r9
ram:000b600e  LAB_ram_000b600e: st.w r11,0x0[sp]
ram:000b6012  st.w r10,0x4[sp]
ram:000b6016  st.w r12,0x8[sp]
ram:000b601a  st.w r0,0xc[sp]
ram:000b601e  st.w r0,0x10[sp]
ram:000b6022  st.w r0,0x14[sp]
ram:000b6026  st.w r0,0x18[sp]
ram:000b602a  jarl 0x000b5c80,lp
ram:000b602e  ld.w 0x20[sp],lp
ram:000b6032  ld.w 0x1c[sp],r28
ram:000b6036  addi 0x24,sp,sp
ram:000b603a  jmp [lp]
*/
