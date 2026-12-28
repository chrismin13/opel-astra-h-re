// FUN_ram_00068a2e @ ram:00068a2e  (52 bytes)

void FUN_ram_00068a2e(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_ram_00068454();
  if ((iVar1 != 0) && (bVar2 = param_2 == 0, param_2 = 0, bVar2)) {
    param_2 = 0xffffff;
  }
  thunk_FUN_ram_000b835c(param_2);
  return;
}


/* ---- disassembly ----
ram:00068a2e  add -0x8,sp
ram:00068a30  st.w lp,0x4[sp]
ram:00068a34  st.w r29,0x0[sp]
ram:00068a38  mov r7,r29
ram:00068a3a  jarl 0x00068454,lp
ram:00068a3e  cmp r0,r10
ram:00068a40  be 0x00068a50
ram:00068a42  mov 0x0,r6
ram:00068a44  cmp r0,r29
ram:00068a46  bne 0x00068a52
ram:00068a48  mov 0xffffff,r6
ram:00068a4e  br 0x00068a52
ram:00068a50  LAB_ram_00068a50: mov r29,r6
ram:00068a52  LAB_ram_00068a52: jarl 0x000b73e6,lp
ram:00068a56  ld.w 0x0[sp],r29
ram:00068a5a  ld.w 0x4[sp],lp
ram:00068a5e  add 0x8,sp
ram:00068a60  jmp [lp]
*/
