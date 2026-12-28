// FUN_ram_000214ca @ ram:000214ca  (40 bytes)

void FUN_ram_000214ca(uint param_1)

{
  DAT_ram_010034ca = (char)(((param_1 & 0xff) + (uint)DAT_ram_010034ca) % 0x41);
  return;
}


/* ---- disassembly ----
ram:000214ca  zxb r6
ram:000214cc  movhi 0x100,r0,r17
ram:000214d0  ld.bu 0x34ca[r17],r17
ram:000214d4  mov r6,r16
ram:000214d6  mov r16,r15
ram:000214d8  add r17,r15
ram:000214da  movea 0x41,r0,r13
ram:000214de  mov r15,r12
ram:000214e0  divh r13,r12,r14
ram:000214e4  mov r14,r11
ram:000214e6  zxb r11
ram:000214e8  movhi 0x100,r0,r1
ram:000214ec  st.b r11,0x34ca[r1]
ram:000214f0  jmp [lp]
*/
