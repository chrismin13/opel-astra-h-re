// FUN_ram_000194b2 @ ram:000194b2  (78 bytes)

void FUN_ram_000194b2(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_0104581e = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_0104581f = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000194b2  add -0x8,sp
ram:000194b4  st.w lp,0x4[sp]
ram:000194b8  st.w r29,0x0[sp]
ram:000194bc  mov r6,r29
ram:000194be  zxh r29
ram:000194c0  jarl 0x0000a558,lp
ram:000194c4  mov r29,r17
ram:000194c6  mov r17,r16
ram:000194c8  sar 0x8,r16
ram:000194ca  andi 0xff,r16,r15
ram:000194ce  mov r15,r14
ram:000194d0  zxb r14
ram:000194d2  mov r14,r13
ram:000194d4  movhi 0x104,r0,r1
ram:000194d8  st.b r13,0x581e[r1]
ram:000194dc  mov r29,r12
ram:000194de  andi 0xff,r12,r11
ram:000194e2  mov r11,r10
ram:000194e4  zxb r10
ram:000194e6  mov r10,r17
ram:000194e8  movhi 0x104,r0,r1
ram:000194ec  st.b r17,0x581f[r1]
ram:000194f0  jarl 0x0000a526,lp
ram:000194f4  ld.w 0x4[sp],lp
ram:000194f8  ld.w 0x0[sp],r29
ram:000194fc  add 0x8,sp
ram:000194fe  jmp [lp]
*/
