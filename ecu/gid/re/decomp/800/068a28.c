// FUN_ram_00068a28 @ ram:00068a28  (52 bytes)

void FUN_ram_00068a28(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_ram_0006841a();
  if ((iVar1 != 0) && (bVar2 = param_2 == 0, param_2 = 0, bVar2)) {
    param_2 = 0xffffff;
  }
  thunk_FUN_ram_000b744a(param_2);
  return;
}


/* ---- disassembly ----
ram:00068a28  add -0x8,sp
ram:00068a2a  st.w lp,0x4[sp]
ram:00068a2e  st.w r29,0x0[sp]
ram:00068a32  mov r7,r29
ram:00068a34  jarl 0x0006841a,lp
ram:00068a38  cmp r0,r10
ram:00068a3a  be 0x00068a4a
ram:00068a3c  mov 0x0,r6
ram:00068a3e  cmp r0,r29
ram:00068a40  bne 0x00068a4c
ram:00068a42  mov 0xffffff,r6
ram:00068a48  br 0x00068a4c
ram:00068a4a  LAB_ram_00068a4a: mov r29,r6
ram:00068a4c  LAB_ram_00068a4c: jarl 0x000b6522,lp
ram:00068a50  ld.w 0x0[sp],r29
ram:00068a54  ld.w 0x4[sp],lp
ram:00068a58  add 0x8,sp
ram:00068a5a  jmp [lp]
*/
