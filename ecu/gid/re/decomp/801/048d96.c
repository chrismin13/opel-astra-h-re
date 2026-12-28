// FUN_ram_00048d96 @ ram:00048d96  (28 bytes)

void FUN_ram_00048d96(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 5;
  FUN_ram_00048c8a(param_1);
  return;
}


/* ---- disassembly ----
ram:00048d96  add -0x4,sp
ram:00048d98  st.w lp,0x0[sp]
ram:00048d9c  mov r6,r10
ram:00048d9e  mov 0x5,r17
ram:00048da0  st.w r17,0x18[r10]
ram:00048da4  mov r10,r6
ram:00048da6  jarl 0x00048c8a,lp
ram:00048daa  ld.w 0x0[sp],lp
ram:00048dae  add 0x4,sp
ram:00048db0  jmp [lp]
*/
