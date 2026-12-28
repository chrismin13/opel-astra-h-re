// FUN_ram_00060bea @ ram:00060bea  (60 bytes)

int FUN_ram_00060bea(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(200), param_1 != 0)) {
    FUN_ram_00060b8a(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1858;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060bea  add -0x8,sp
ram:00060bec  st.w lp,0x4[sp]
ram:00060bf0  st.w r29,0x0[sp]
ram:00060bf4  mov r6,r29
ram:00060bf6  cmp r0,r29
ram:00060bf8  bne 0x00060c08
ram:00060bfa  movea 0xc8,r0,r6
ram:00060bfe  jarl 0x000b6166,lp
ram:00060c02  mov r10,r29
ram:00060c04  cmp r0,r29
ram:00060c06  be 0x00060c18
ram:00060c08  LAB_ram_00060c08: mov r29,r6
ram:00060c0a  jarl 0x00060b8a,lp
ram:00060c0e  mov 0xd1858,r17
ram:00060c14  st.w r17,0x2c[r29]
ram:00060c18  LAB_ram_00060c18: mov r29,r10
ram:00060c1a  ld.w 0x0[sp],r29
ram:00060c1e  ld.w 0x4[sp],lp
ram:00060c22  add 0x8,sp
ram:00060c24  jmp [lp]
*/
