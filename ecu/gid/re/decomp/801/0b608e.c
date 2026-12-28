// FUN_ram_000b608e @ ram:000b608e  (76 bytes)

void FUN_ram_000b608e(void)

{
  FUN_ram_000b5c80();
  return;
}


/* ---- disassembly ----
ram:000b608e  addi -0x24,sp,sp
ram:000b6092  st.w lp,0x20[sp]
ram:000b6096  ld.w 0x24[sp],r11
ram:000b609a  st.w r28,0x1c[sp]
ram:000b609e  addi 0x1c,sp,r28
ram:000b60a2  mov r9,r10
ram:000b60a4  movhi 0x0,gp,r9
ram:000b60a8  ld.w -0x5768[r9],r9
ram:000b60ac  st.w r0,0x0[sp]
ram:000b60b0  st.w r10,0x4[sp]
ram:000b60b4  st.w r11,0x8[sp]
ram:000b60b8  st.w r0,0xc[sp]
ram:000b60bc  st.w r0,0x10[sp]
ram:000b60c0  st.w r0,0x14[sp]
ram:000b60c4  st.w r0,0x18[sp]
ram:000b60c8  jarl 0x000b5c80,lp
ram:000b60cc  ld.w 0x20[sp],lp
ram:000b60d0  ld.w 0x1c[sp],r28
ram:000b60d4  addi 0x24,sp,sp
ram:000b60d8  jmp [lp]
*/
