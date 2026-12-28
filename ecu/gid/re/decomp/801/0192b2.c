// FUN_ram_000192b2 @ ram:000192b2  (78 bytes)

void FUN_ram_000192b2(uint param_1)

{
  FUN_ram_0000a558();
  DAT_ram_010457f4 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_010457f5 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:000192b2  add -0x8,sp
ram:000192b4  st.w lp,0x4[sp]
ram:000192b8  st.w r29,0x0[sp]
ram:000192bc  mov r6,r29
ram:000192be  zxh r29
ram:000192c0  jarl 0x0000a558,lp
ram:000192c4  mov r29,r17
ram:000192c6  mov r17,r16
ram:000192c8  sar 0x8,r16
ram:000192ca  andi 0xff,r16,r15
ram:000192ce  mov r15,r14
ram:000192d0  zxb r14
ram:000192d2  mov r14,r13
ram:000192d4  movhi 0x104,r0,r1
ram:000192d8  st.b r13,0x57f4[r1]
ram:000192dc  mov r29,r12
ram:000192de  andi 0xff,r12,r11
ram:000192e2  mov r11,r10
ram:000192e4  zxb r10
ram:000192e6  mov r10,r17
ram:000192e8  movhi 0x104,r0,r1
ram:000192ec  st.b r17,0x57f5[r1]
ram:000192f0  jarl 0x0000a526,lp
ram:000192f4  ld.w 0x4[sp],lp
ram:000192f8  ld.w 0x0[sp],r29
ram:000192fc  add 0x8,sp
ram:000192fe  jmp [lp]
*/
