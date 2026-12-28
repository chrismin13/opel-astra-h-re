// FUN_ram_000b5b8c @ ram:000b5b8c  (74 bytes)

void FUN_ram_000b5b8c(void)

{
  FUN_ram_000b5a70();
  return;
}


/* ---- disassembly ----
ram:000b5b8c  addi -0x1c,sp,sp
ram:000b5b90  st.w lp,0x18[sp]
ram:000b5b94  ld.w 0x1c[sp],r11
ram:000b5b98  mov r9,r10
ram:000b5b9a  mov 0x0,r9
ram:000b5b9c  st.w r28,0x14[sp]
ram:000b5ba0  addi 0x14,sp,r28
ram:000b5ba4  cmp -0x1,r7
ram:000b5ba6  bne 0x000b5bb0
ram:000b5ba8  movhi 0x0,gp,r9
ram:000b5bac  ld.w -0x5768[r9],r9
ram:000b5bb0  LAB_ram_000b5bb0: st.w r10,0x0[sp]
ram:000b5bb4  st.w r11,0x4[sp]
ram:000b5bb8  st.w r0,0x8[sp]
ram:000b5bbc  st.w r0,0xc[sp]
ram:000b5bc0  st.w r0,0x10[sp]
ram:000b5bc4  jarl 0x000b5a70,lp
ram:000b5bc8  ld.w 0x18[sp],lp
ram:000b5bcc  ld.w 0x14[sp],r28
ram:000b5bd0  addi 0x1c,sp,sp
ram:000b5bd4  jmp [lp]
*/
