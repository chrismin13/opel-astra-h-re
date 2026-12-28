// FUN_ram_00048c8a @ ram:00048c8a  (48 bytes)

void FUN_ram_00048c8a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_000484fc();
  iVar2 = FUN_ram_0004a238(uVar1);
  if (iVar2 == 0) {
    FUN_ram_000a60b8(2);
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00048c8a  add -0x8,sp
ram:00048c8c  st.w lp,0x4[sp]
ram:00048c90  st.w r29,0x0[sp]
ram:00048c94  mov r6,r29
ram:00048c96  jarl 0x000484fc,lp
ram:00048c9a  mov r10,r6
ram:00048c9c  jarl 0x0004a238,lp
ram:00048ca0  cmp r0,r10
ram:00048ca2  bne 0x00048cae
ram:00048ca4  mov 0x2,r6
ram:00048ca6  jarl 0x000a60b8,lp
ram:00048caa  st.b r0,0x16[r29]
ram:00048cae  LAB_ram_00048cae: ld.w 0x4[sp],lp
ram:00048cb2  ld.w 0x0[sp],r29
ram:00048cb6  add 0x8,sp
ram:00048cb8  jmp [lp]
*/
