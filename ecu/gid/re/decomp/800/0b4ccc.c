// FUN_ram_000b4ccc @ ram:000b4ccc  (74 bytes)

void FUN_ram_000b4ccc(void)

{
  FUN_ram_000b4bb0();
  return;
}


/* ---- disassembly ----
ram:000b4ccc  addi -0x1c,sp,sp
ram:000b4cd0  st.w lp,0x18[sp]
ram:000b4cd4  ld.w 0x1c[sp],r11
ram:000b4cd8  mov r9,r10
ram:000b4cda  mov 0x0,r9
ram:000b4cdc  st.w r28,0x14[sp]
ram:000b4ce0  addi 0x14,sp,r28
ram:000b4ce4  cmp -0x1,r7
ram:000b4ce6  bne 0x000b4cf0
ram:000b4ce8  movhi 0x0,gp,r9
ram:000b4cec  ld.w -0x576c[r9],r9
ram:000b4cf0  LAB_ram_000b4cf0: st.w r10,0x0[sp]
ram:000b4cf4  st.w r11,0x4[sp]
ram:000b4cf8  st.w r0,0x8[sp]
ram:000b4cfc  st.w r0,0xc[sp]
ram:000b4d00  st.w r0,0x10[sp]
ram:000b4d04  jarl 0x000b4bb0,lp
ram:000b4d08  ld.w 0x18[sp],lp
ram:000b4d0c  ld.w 0x14[sp],r28
ram:000b4d10  addi 0x1c,sp,sp
ram:000b4d14  jmp [lp]
*/
