// FUN_ram_0003f092 @ ram:0003f092  (36 bytes)

void FUN_ram_0003f092(void)

{
  cs_post_message(0xc9,0,0);
  FUN_ram_000a71a2(0,0,0);
  return;
}


/* ---- disassembly ----
ram:0003f092  add -0x4,sp
ram:0003f094  st.w lp,0x0[sp]
ram:0003f098  movea 0xc9,r0,r6
ram:0003f09c  mov 0x0,r7
ram:0003f09e  mov 0x0,r8
ram:0003f0a0  jarl 0x0003a4e6,lp
ram:0003f0a4  mov 0x0,r6
ram:0003f0a6  mov 0x0,r7
ram:0003f0a8  mov 0x0,r8
ram:0003f0aa  jarl 0x000a71a2,lp
ram:0003f0ae  ld.w 0x0[sp],lp
ram:0003f0b2  add 0x4,sp
ram:0003f0b4  jmp [lp]
*/
