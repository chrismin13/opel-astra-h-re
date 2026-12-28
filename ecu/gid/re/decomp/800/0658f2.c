// FUN_ram_000658f2 @ ram:000658f2  (72 bytes)

undefined1 FUN_ram_000658f2(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CTypewriter::OnKillFocus()");
  iVar3 = FUN_ram_00064550(param_1);
  if (iVar3 != 0) {
    FUN_ram_000642ac(iVar3,0);
  }
  uVar1 = FUN_ram_0004cc88(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:000658f2  add -0x8,sp
ram:000658f4  st.w lp,0x4[sp]
ram:000658f8  st.w r29,0x0[sp]
ram:000658fc  mov r6,r29
ram:000658fe  jarl 0x00050d76,lp
ram:00065902  mov r10,r6
ram:00065904  mov 0x8,r7
ram:00065906  jarl 0x0002ed06,lp
ram:0006590a  mov 0xd149c,r6
ram:00065910  jarl 0x0002ed62,lp
ram:00065914  mov r29,r6
ram:00065916  jarl 0x00064550,lp
ram:0006591a  mov r10,r6
ram:0006591c  cmp r0,r6
ram:0006591e  be 0x00065926
ram:00065920  mov 0x0,r7
ram:00065922  jarl 0x000642ac,lp
ram:00065926  LAB_ram_00065926: mov r29,r6
ram:00065928  jarl 0x0004cc88,lp
ram:0006592c  ld.w 0x4[sp],lp
ram:00065930  ld.w 0x0[sp],r29
ram:00065934  zxb r10
ram:00065936  add 0x8,sp
ram:00065938  jmp [lp]
*/
