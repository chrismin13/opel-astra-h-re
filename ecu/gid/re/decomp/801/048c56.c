// FUN_ram_00048c56 @ ram:00048c56  (52 bytes)

void FUN_ram_00048c56(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000484fc();
  iVar2 = FUN_ram_0004a238(uVar1);
  if (iVar2 == 0) {
    FUN_ram_000a5f76(2,1);
    *(undefined1 *)(param_1 + 0x16) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00048c56  add -0x8,sp
ram:00048c58  st.w lp,0x4[sp]
ram:00048c5c  st.w r29,0x0[sp]
ram:00048c60  mov r6,r29
ram:00048c62  jarl 0x000484fc,lp
ram:00048c66  mov r10,r6
ram:00048c68  jarl 0x0004a238,lp
ram:00048c6c  cmp r0,r10
ram:00048c6e  bne 0x00048c7e
ram:00048c70  mov 0x2,r6
ram:00048c72  mov 0x1,r7
ram:00048c74  jarl 0x000a5f76,lp
ram:00048c78  mov 0x1,r17
ram:00048c7a  st.b r17,0x16[r29]
ram:00048c7e  LAB_ram_00048c7e: ld.w 0x4[sp],lp
ram:00048c82  ld.w 0x0[sp],r29
ram:00048c86  add 0x8,sp
ram:00048c88  jmp [lp]
*/
