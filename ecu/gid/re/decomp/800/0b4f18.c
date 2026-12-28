// FUN_ram_000b4f18 @ ram:000b4f18  (78 bytes)

void FUN_ram_000b4f18(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b4f18  addi -0x24,sp,sp
ram:000b4f1c  st.w lp,0x20[sp]
ram:000b4f20  st.w r28,0x1c[sp]
ram:000b4f24  addi 0x1c,sp,r28
ram:000b4f28  mov r9,r10
ram:000b4f2a  mov 0x0,r9
ram:000b4f2c  cmp r0,r6
ram:000b4f2e  bne 0x000b4f38
ram:000b4f30  movhi 0x0,gp,r9
ram:000b4f34  ld.w -0x576c[r9],r9
ram:000b4f38  LAB_ram_000b4f38: st.w r0,0x0[sp]
ram:000b4f3c  st.w r10,0x4[sp]
ram:000b4f40  st.w r0,0x8[sp]
ram:000b4f44  st.w r0,0xc[sp]
ram:000b4f48  st.w r0,0x10[sp]
ram:000b4f4c  st.w r0,0x14[sp]
ram:000b4f50  st.w r0,0x18[sp]
ram:000b4f54  jarl 0x000b4dc0,lp
ram:000b4f58  ld.w 0x20[sp],lp
ram:000b4f5c  ld.w 0x1c[sp],r28
ram:000b4f60  addi 0x24,sp,sp
ram:000b4f64  jmp [lp]
*/
