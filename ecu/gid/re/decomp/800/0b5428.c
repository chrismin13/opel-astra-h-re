// FUN_ram_000b5428 @ ram:000b5428  (32 bytes)

void FUN_ram_000b5428(int param_1)

{
  if (param_1 != 0) {
    FUN_ram_000bda22();
  }
  return;
}


/* ---- disassembly ----
ram:000b5428  add -0x8,sp
ram:000b542a  st.w lp,0x4[sp]
ram:000b542e  st.w r28,0x0[sp]
ram:000b5432  mov sp,r28
ram:000b5434  cmp r0,r6
ram:000b5436  be 0x000b543c
ram:000b5438  jarl 0x000bda22,lp
ram:000b543c  LAB_ram_000b543c: ld.w 0x4[sp],lp
ram:000b5440  ld.w 0x0[sp],r28
ram:000b5444  add 0x8,sp
ram:000b5446  jmp [lp]
*/
