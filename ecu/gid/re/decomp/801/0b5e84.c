// FUN_ram_000b5e84 @ ram:000b5e84  (80 bytes)

void FUN_ram_000b5e84(void)

{
  FUN_ram_000b5a70();
  return;
}


/* ---- disassembly ----
ram:000b5e84  addi -0x1c,sp,sp
ram:000b5e88  st.w lp,0x18[sp]
ram:000b5e8c  ld.w 0x1c[sp],r11
ram:000b5e90  ld.w 0x20[sp],r12
ram:000b5e94  mov r9,r10
ram:000b5e96  mov 0x0,r9
ram:000b5e98  st.w r28,0x14[sp]
ram:000b5e9c  addi 0x14,sp,r28
ram:000b5ea0  cmp -0x1,r7
ram:000b5ea2  bne 0x000b5eac
ram:000b5ea4  movhi 0x0,gp,r9
ram:000b5ea8  ld.w -0x5768[r9],r9
ram:000b5eac  LAB_ram_000b5eac: st.w r10,0x0[sp]
ram:000b5eb0  mov 0x1,r10
ram:000b5eb2  st.w r10,0x4[sp]
ram:000b5eb6  st.w r11,0x8[sp]
ram:000b5eba  st.w r12,0xc[sp]
ram:000b5ebe  st.w r0,0x10[sp]
ram:000b5ec2  jarl 0x000b5a70,lp
ram:000b5ec6  ld.w 0x18[sp],lp
ram:000b5eca  ld.w 0x14[sp],r28
ram:000b5ece  addi 0x1c,sp,sp
ram:000b5ed2  jmp [lp]
*/
