// FUN_ram_00008980 @ ram:00008980  (78 bytes)

void FUN_ram_00008980(uint param_1)

{
  (&DAT_ram_01044ca6)[param_1 * 0x10] = 1;
  FUN_ram_000ac3c4();
  DAT_ram_01002aa0 = DAT_ram_01002aa0 | 1 << (param_1 & 0x1f);
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:00008980  add -0x8,sp
ram:00008982  st.w lp,0x4[sp]
ram:00008986  st.w r29,0x0[sp]
ram:0000898a  mov r6,r29
ram:0000898c  mov r29,r16
ram:0000898e  shl 0x4,r16
ram:00008990  mov r16,r17
ram:00008992  mov 0x1044c98,r14
ram:00008998  mov r17,r15
ram:0000899a  add r14,r15
ram:0000899c  mov 0x1,r13
ram:0000899e  st.b r13,0xe[r15]
ram:000089a2  jarl 0x000ac3c4,lp
ram:000089a6  mov 0x1,r11
ram:000089a8  mov r11,r12
ram:000089aa  shl r29,r12
ram:000089ae  mov 0x1002aa0,r11
ram:000089b4  ld.w 0x0[r11],r10
ram:000089b8  or r12,r10
ram:000089ba  st.w r10,0x0[r11]
ram:000089be  jarl 0x000ac3da,lp
ram:000089c2  ld.w 0x4[sp],lp
ram:000089c6  ld.w 0x0[sp],r29
ram:000089ca  add 0x8,sp
ram:000089cc  jmp [lp]
*/
