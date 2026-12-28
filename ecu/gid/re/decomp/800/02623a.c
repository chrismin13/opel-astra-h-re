// FUN_ram_0002623a @ ram:0002623a  (26 bytes)

void FUN_ram_0002623a(void)

{
  FUN_ram_0003a638(0x112,0,0);
  return;
}


/* ---- disassembly ----
ram:0002623a  add -0x4,sp
ram:0002623c  st.w lp,0x0[sp]
ram:00026240  movea 0x112,r0,r6
ram:00026244  mov 0x0,r7
ram:00026246  mov 0x0,r8
ram:00026248  jarl 0x0003a638,lp
ram:0002624c  ld.w 0x0[sp],lp
ram:00026250  add 0x4,sp
ram:00026252  jmp [lp]
*/
