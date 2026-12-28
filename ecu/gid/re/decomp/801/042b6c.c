// FUN_ram_00042b6c @ ram:00042b6c  (146 bytes)

void FUN_ram_00042b6c(void)

{
  FUN_ram_00039dda(FUN_ram_00042f82,0xc);
  FUN_ram_0003a042(0xa7,0xc);
  FUN_ram_0003a042(0xa8,0xc);
  FUN_ram_0003a042(0xa9,0xc);
  FUN_ram_0003a042(0xaa,0xc);
  FUN_ram_0003a042(0xab,0xc);
  FUN_ram_0003a042(0xae,0xc);
  FUN_ram_0003a042(0xac,0xc);
  FUN_ram_0003a042(0xf0,0xc);
  FUN_ram_0003a042(0xed,0xc);
  FUN_ram_0003a042(0xaf,0xc);
  FUN_ram_0003a042(0xb0,0xc);
  FUN_ram_0003a042(0x9e,0xc);
  return;
}


/* ---- disassembly ----
ram:00042b6c  add -0x4,sp
ram:00042b6e  st.w lp,0x0[sp]
ram:00042b72  mov 0x42f82,r6
ram:00042b78  mov 0xc,r7
ram:00042b7a  jarl 0x00039dda,lp
ram:00042b7e  movea 0xa7,r0,r6
ram:00042b82  mov 0xc,r7
ram:00042b84  jarl 0x0003a042,lp
ram:00042b88  movea 0xa8,r0,r6
ram:00042b8c  mov 0xc,r7
ram:00042b8e  jarl 0x0003a042,lp
ram:00042b92  movea 0xa9,r0,r6
ram:00042b96  mov 0xc,r7
ram:00042b98  jarl 0x0003a042,lp
ram:00042b9c  movea 0xaa,r0,r6
ram:00042ba0  mov 0xc,r7
ram:00042ba2  jarl 0x0003a042,lp
ram:00042ba6  movea 0xab,r0,r6
ram:00042baa  mov 0xc,r7
ram:00042bac  jarl 0x0003a042,lp
ram:00042bb0  movea 0xae,r0,r6
ram:00042bb4  mov 0xc,r7
ram:00042bb6  jarl 0x0003a042,lp
ram:00042bba  movea 0xac,r0,r6
ram:00042bbe  mov 0xc,r7
ram:00042bc0  jarl 0x0003a042,lp
ram:00042bc4  movea 0xf0,r0,r6
ram:00042bc8  mov 0xc,r7
ram:00042bca  jarl 0x0003a042,lp
ram:00042bce  movea 0xed,r0,r6
ram:00042bd2  mov 0xc,r7
ram:00042bd4  jarl 0x0003a042,lp
ram:00042bd8  movea 0xaf,r0,r6
ram:00042bdc  mov 0xc,r7
ram:00042bde  jarl 0x0003a042,lp
ram:00042be2  movea 0xb0,r0,r6
ram:00042be6  mov 0xc,r7
ram:00042be8  jarl 0x0003a042,lp
ram:00042bec  movea 0x9e,r0,r6
ram:00042bf0  mov 0xc,r7
ram:00042bf2  jarl 0x0003a042,lp
ram:00042bf6  ld.w 0x0[sp],lp
ram:00042bfa  add 0x4,sp
ram:00042bfc  jmp [lp]
*/
