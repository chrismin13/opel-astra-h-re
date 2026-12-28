// FUN_ram_00048c94 @ ram:00048c94  (48 bytes)

void FUN_ram_00048c94(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_00048506();
  iVar2 = FUN_ram_0004a216(uVar1);
  if (iVar2 == 0) {
    FUN_ram_000a5240(2);
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00048c94  add -0x8,sp
ram:00048c96  st.w lp,0x4[sp]
ram:00048c9a  st.w r29,0x0[sp]
ram:00048c9e  mov r6,r29
ram:00048ca0  jarl 0x00048506,lp
ram:00048ca4  mov r10,r6
ram:00048ca6  jarl 0x0004a216,lp
ram:00048caa  cmp r0,r10
ram:00048cac  bne 0x00048cb8
ram:00048cae  mov 0x2,r6
ram:00048cb0  jarl 0x000a5240,lp
ram:00048cb4  st.b r0,0x16[r29]
ram:00048cb8  LAB_ram_00048cb8: ld.w 0x4[sp],lp
ram:00048cbc  ld.w 0x0[sp],r29
ram:00048cc0  add 0x8,sp
ram:00048cc2  jmp [lp]
*/
