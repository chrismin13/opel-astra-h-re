// FUN_ram_00048d7c @ ram:00048d7c  (36 bytes)

void FUN_ram_00048d7c(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 3;
  }
  FUN_ram_00048c94(param_1);
  return;
}


/* ---- disassembly ----
ram:00048d7c  add -0x4,sp
ram:00048d7e  st.w lp,0x0[sp]
ram:00048d82  mov r6,r10
ram:00048d84  ld.w 0x18[r10],r17
ram:00048d88  cmp r0,r17
ram:00048d8a  be 0x00048d92
ram:00048d8c  mov 0x3,r16
ram:00048d8e  st.w r16,0x18[r10]
ram:00048d92  LAB_ram_00048d92: mov r10,r6
ram:00048d94  jarl 0x00048c94,lp
ram:00048d98  ld.w 0x0[sp],lp
ram:00048d9c  add 0x4,sp
ram:00048d9e  jmp [lp]
*/
