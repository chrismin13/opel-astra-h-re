// FUN_ram_00009b52 @ ram:00009b52  (56 bytes)

void FUN_ram_00009b52(void)

{
  DAT_ram_0100304c = DAT_ram_0100304c + 1;
  if (4 < DAT_ram_0100304c) {
    DAT_ram_0100304c = 0;
    FUN_ram_000090a0(7);
  }
  return;
}


/* ---- disassembly ----
ram:00009b52  add -0x4,sp
ram:00009b54  st.w lp,0x0[sp]
ram:00009b58  mov 0x100304c,r10
ram:00009b5e  ld.bu 0x0[r10],r17
ram:00009b62  add 0x1,r17
ram:00009b64  st.b r17,0x0[r10]
ram:00009b68  movhi 0x100,r0,r16
ram:00009b6c  ld.bu 0x304c[r16],r16
ram:00009b70  cmp 0x5,r16
ram:00009b72  bc 0x00009b82
ram:00009b74  movhi 0x100,r0,r1
ram:00009b78  st.b r0,0x304c[r1]
ram:00009b7c  mov 0x7,r6
ram:00009b7e  jarl 0x000090a0,lp
ram:00009b82  LAB_ram_00009b82: ld.w 0x0[sp],lp
ram:00009b86  add 0x4,sp
ram:00009b88  jmp [lp]
*/
