// FUN_ram_0006592c @ ram:0006592c  (72 bytes)

undefined1 FUN_ram_0006592c(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CTypewriter::OnKillFocus()");
  iVar3 = FUN_ram_0006458a(param_1);
  if (iVar3 != 0) {
    FUN_ram_000642e6(iVar3,0);
  }
  uVar1 = FUN_ram_0004ccaa(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0006592c  add -0x8,sp
ram:0006592e  st.w lp,0x4[sp]
ram:00065932  st.w r29,0x0[sp]
ram:00065936  mov r6,r29
ram:00065938  jarl 0x00050d98,lp
ram:0006593c  mov r10,r6
ram:0006593e  mov 0x8,r7
ram:00065940  jarl 0x0002ea64,lp
ram:00065944  mov 0xd24c0,r6
ram:0006594a  jarl 0x0002eac0,lp
ram:0006594e  mov r29,r6
ram:00065950  jarl 0x0006458a,lp
ram:00065954  mov r10,r6
ram:00065956  cmp r0,r6
ram:00065958  be 0x00065960
ram:0006595a  mov 0x0,r7
ram:0006595c  jarl 0x000642e6,lp
ram:00065960  LAB_ram_00065960: mov r29,r6
ram:00065962  jarl 0x0004ccaa,lp
ram:00065966  ld.w 0x4[sp],lp
ram:0006596a  ld.w 0x0[sp],r29
ram:0006596e  zxb r10
ram:00065970  add 0x8,sp
ram:00065972  jmp [lp]
*/
