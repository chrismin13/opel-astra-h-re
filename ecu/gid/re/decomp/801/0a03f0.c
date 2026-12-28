// FUN_ram_000a03f0 @ ram:000a03f0  (26 bytes)

void FUN_ram_000a03f0(short param_1)

{
  (&DAT_ram_01041d10)[param_1 * 0xc] = 1;
  return;
}


/* ---- disassembly ----
ram:000a03f0  mov r6,r17
ram:000a03f2  sxh r17
ram:000a03f4  mulhi 0xc,r17,r16
ram:000a03f8  mov 0x1041d10,r14
ram:000a03fe  mov r16,r15
ram:000a0400  add r14,r15
ram:000a0402  mov 0x1,r13
ram:000a0404  st.b r13,0x0[r15]
ram:000a0408  jmp [lp]
*/
