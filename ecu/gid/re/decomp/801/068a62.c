// FUN_ram_00068a62 @ ram:00068a62  (52 bytes)

void FUN_ram_00068a62(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_ram_00068454();
  if ((iVar1 != 0) && (bVar2 = param_2 == 0, param_2 = 0, bVar2)) {
    param_2 = 0xffffff;
  }
  thunk_FUN_ram_000b830a(param_2);
  return;
}


/* ---- disassembly ----
ram:00068a62  add -0x8,sp
ram:00068a64  st.w lp,0x4[sp]
ram:00068a68  st.w r29,0x0[sp]
ram:00068a6c  mov r7,r29
ram:00068a6e  jarl 0x00068454,lp
ram:00068a72  cmp r0,r10
ram:00068a74  be 0x00068a84
ram:00068a76  mov 0x0,r6
ram:00068a78  cmp r0,r29
ram:00068a7a  bne 0x00068a86
ram:00068a7c  mov 0xffffff,r6
ram:00068a82  br 0x00068a86
ram:00068a84  LAB_ram_00068a84: mov r29,r6
ram:00068a86  LAB_ram_00068a86: jarl 0x000b73e2,lp
ram:00068a8a  ld.w 0x0[sp],r29
ram:00068a8e  ld.w 0x4[sp],lp
ram:00068a92  add 0x8,sp
ram:00068a94  jmp [lp]
*/
