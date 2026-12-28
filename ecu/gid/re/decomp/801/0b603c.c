// FUN_ram_000b603c @ ram:000b603c  (82 bytes)

void FUN_ram_000b603c(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b603c  addi -0x24,sp,sp
ram:000b6040  st.w lp,0x20[sp]
ram:000b6044  ld.w 0x24[sp],r11
ram:000b6048  mov r9,r10
ram:000b604a  mov 0x0,r9
ram:000b604c  st.w r28,0x1c[sp]
ram:000b6050  addi 0x1c,sp,r28
ram:000b6054  cmp r0,r6
ram:000b6056  bne 0x000b6060
ram:000b6058  movhi 0x0,gp,r9
ram:000b605c  ld.w -0x5768[r9],r9
ram:000b6060  LAB_ram_000b6060: st.w r0,0x0[sp]
ram:000b6064  st.w r10,0x4[sp]
ram:000b6068  st.w r11,0x8[sp]
ram:000b606c  st.w r0,0xc[sp]
ram:000b6070  st.w r0,0x10[sp]
ram:000b6074  st.w r0,0x14[sp]
ram:000b6078  st.w r0,0x18[sp]
ram:000b607c  jarl 0x000b5c80,lp
ram:000b6080  ld.w 0x20[sp],lp
ram:000b6084  ld.w 0x1c[sp],r28
ram:000b6088  addi 0x24,sp,sp
ram:000b608c  jmp [lp]
*/
