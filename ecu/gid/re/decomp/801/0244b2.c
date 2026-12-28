// FUN_ram_000244b2 @ ram:000244b2  (40 bytes)

void FUN_ram_000244b2(ushort param_1)

{
  DAT_ram_01003558 = DAT_ram_01003558 | param_1;
  FUN_ram_00025592();
  return;
}


/* ---- disassembly ----
ram:000244b2  add -0x4,sp
ram:000244b4  st.w lp,0x0[sp]
ram:000244b8  zxh r6
ram:000244ba  mov r6,r17
ram:000244bc  mov r17,r16
ram:000244be  mov 0x1003558,r10
ram:000244c4  ld.hu 0x0[r10],r15
ram:000244c8  or r16,r15
ram:000244ca  st.h r15,0x0[r10]
ram:000244ce  jarl 0x00025592,lp
ram:000244d2  ld.w 0x0[sp],lp
ram:000244d6  add 0x4,sp
ram:000244d8  jmp [lp]
*/
