// FUN_ram_00048c60 @ ram:00048c60  (52 bytes)

void FUN_ram_00048c60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_00048506();
  iVar2 = FUN_ram_0004a216(uVar1);
  if (iVar2 == 0) {
    FUN_ram_000a50fe(2,1);
    *(undefined1 *)(param_1 + 0x16) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00048c60  add -0x8,sp
ram:00048c62  st.w lp,0x4[sp]
ram:00048c66  st.w r29,0x0[sp]
ram:00048c6a  mov r6,r29
ram:00048c6c  jarl 0x00048506,lp
ram:00048c70  mov r10,r6
ram:00048c72  jarl 0x0004a216,lp
ram:00048c76  cmp r0,r10
ram:00048c78  bne 0x00048c88
ram:00048c7a  mov 0x2,r6
ram:00048c7c  mov 0x1,r7
ram:00048c7e  jarl 0x000a50fe,lp
ram:00048c82  mov 0x1,r17
ram:00048c84  st.b r17,0x16[r29]
ram:00048c88  LAB_ram_00048c88: ld.w 0x4[sp],lp
ram:00048c8c  ld.w 0x0[sp],r29
ram:00048c90  add 0x8,sp
ram:00048c92  jmp [lp]
*/
