// FUN_ram_000b5f28 @ ram:000b5f28  (78 bytes)

void FUN_ram_000b5f28(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b5f28  addi -0x24,sp,sp
ram:000b5f2c  st.w lp,0x20[sp]
ram:000b5f30  ld.w 0x24[sp],r11
ram:000b5f34  st.w r28,0x1c[sp]
ram:000b5f38  addi 0x1c,sp,r28
ram:000b5f3c  mov r9,r10
ram:000b5f3e  movhi 0x0,gp,r9
ram:000b5f42  ld.w -0x5768[r9],r9
ram:000b5f46  st.w r0,0x0[sp]
ram:000b5f4a  st.w r11,0x8[sp]
ram:000b5f4e  st.w r0,0xc[sp]
ram:000b5f52  st.w r0,0x10[sp]
ram:000b5f56  st.w r0,0x14[sp]
ram:000b5f5a  st.w r10,0x4[sp]
ram:000b5f5e  mov 0x1,r10
ram:000b5f60  st.w r10,0x18[sp]
ram:000b5f64  jarl 0x000b5c80,lp
ram:000b5f68  ld.w 0x20[sp],lp
ram:000b5f6c  ld.w 0x1c[sp],r28
ram:000b5f70  addi 0x24,sp,sp
ram:000b5f74  jmp [lp]
*/
