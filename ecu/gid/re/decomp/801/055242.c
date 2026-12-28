// FUN_ram_00055242 @ ram:00055242  (54 bytes)

void FUN_ram_00055242(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00055242  add -0xc,sp
ram:00055244  st.w lp,0x8[sp]
ram:00055248  st.w r28,0x4[sp]
ram:0005524c  st.w r29,0x0[sp]
ram:00055250  mov r6,r29
ram:00055252  mov r7,r28
ram:00055254  cmp r0,r29
ram:00055256  be 0x00055268
ram:00055258  mov 0x0,r7
ram:0005525a  jarl 0x000690f8,lp
ram:0005525e  shr 0x1,r28
ram:00055260  bnc 0x00055268
ram:00055262  mov r29,r6
ram:00055264  jarl 0x000b62e8,lp
ram:00055268  LAB_ram_00055268: ld.w 0x4[sp],r28
ram:0005526c  ld.w 0x0[sp],r29
ram:00055270  ld.w 0x8[sp],lp
ram:00055274  add 0xc,sp
ram:00055276  jmp [lp]
*/
