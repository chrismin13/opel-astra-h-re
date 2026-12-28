// FUN_ram_00048d72 @ ram:00048d72  (36 bytes)

void FUN_ram_00048d72(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 3;
  }
  FUN_ram_00048c8a(param_1);
  return;
}


/* ---- disassembly ----
ram:00048d72  add -0x4,sp
ram:00048d74  st.w lp,0x0[sp]
ram:00048d78  mov r6,r10
ram:00048d7a  ld.w 0x18[r10],r17
ram:00048d7e  cmp r0,r17
ram:00048d80  be 0x00048d88
ram:00048d82  mov 0x3,r16
ram:00048d84  st.w r16,0x18[r10]
ram:00048d88  LAB_ram_00048d88: mov r10,r6
ram:00048d8a  jarl 0x00048c8a,lp
ram:00048d8e  ld.w 0x0[sp],lp
ram:00048d92  add 0x4,sp
ram:00048d94  jmp [lp]
*/
