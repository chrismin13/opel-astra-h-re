// FUN_ram_0006593a @ ram:0006593a  (72 bytes)

undefined1 FUN_ram_0006593a(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CTypewriter::OnSetFocus()");
  iVar3 = FUN_ram_00064550(param_1);
  if (iVar3 != 0) {
    FUN_ram_000642ac(iVar3,1);
  }
  uVar1 = FUN_ram_0004ccd0(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0006593a  add -0x8,sp
ram:0006593c  st.w lp,0x4[sp]
ram:00065940  st.w r29,0x0[sp]
ram:00065944  mov r6,r29
ram:00065946  jarl 0x00050d76,lp
ram:0006594a  mov r10,r6
ram:0006594c  mov 0x8,r7
ram:0006594e  jarl 0x0002ed06,lp
ram:00065952  mov 0xd14b8,r6
ram:00065958  jarl 0x0002ed62,lp
ram:0006595c  mov r29,r6
ram:0006595e  jarl 0x00064550,lp
ram:00065962  mov r10,r6
ram:00065964  cmp r0,r6
ram:00065966  be 0x0006596e
ram:00065968  mov 0x1,r7
ram:0006596a  jarl 0x000642ac,lp
ram:0006596e  LAB_ram_0006596e: mov r29,r6
ram:00065970  jarl 0x0004ccd0,lp
ram:00065974  ld.w 0x4[sp],lp
ram:00065978  ld.w 0x0[sp],r29
ram:0006597c  zxb r10
ram:0006597e  add 0x8,sp
ram:00065980  jmp [lp]
*/
