// FUN_ram_000b5ed4 @ ram:000b5ed4  (84 bytes)

void FUN_ram_000b5ed4(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b5ed4  addi -0x24,sp,sp
ram:000b5ed8  st.w lp,0x20[sp]
ram:000b5edc  ld.w 0x24[sp],r11
ram:000b5ee0  mov r9,r10
ram:000b5ee2  mov 0x0,r9
ram:000b5ee4  st.w r28,0x1c[sp]
ram:000b5ee8  addi 0x1c,sp,r28
ram:000b5eec  cmp r0,r6
ram:000b5eee  bne 0x000b5ef8
ram:000b5ef0  movhi 0x0,gp,r9
ram:000b5ef4  ld.w -0x5768[r9],r9
ram:000b5ef8  LAB_ram_000b5ef8: st.w r0,0x0[sp]
ram:000b5efc  st.w r11,0x8[sp]
ram:000b5f00  st.w r0,0xc[sp]
ram:000b5f04  st.w r0,0x10[sp]
ram:000b5f08  st.w r0,0x14[sp]
ram:000b5f0c  st.w r10,0x4[sp]
ram:000b5f10  mov 0x1,r10
ram:000b5f12  st.w r10,0x18[sp]
ram:000b5f16  jarl 0x000b5c80,lp
ram:000b5f1a  ld.w 0x20[sp],lp
ram:000b5f1e  ld.w 0x1c[sp],r28
ram:000b5f22  addi 0x24,sp,sp
ram:000b5f26  jmp [lp]
*/
