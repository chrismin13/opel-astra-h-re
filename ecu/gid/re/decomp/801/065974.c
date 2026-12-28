// FUN_ram_00065974 @ ram:00065974  (72 bytes)

undefined1 FUN_ram_00065974(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CTypewriter::OnSetFocus()");
  iVar3 = FUN_ram_0006458a(param_1);
  if (iVar3 != 0) {
    FUN_ram_000642e6(iVar3,1);
  }
  uVar1 = FUN_ram_0004ccf2(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00065974  add -0x8,sp
ram:00065976  st.w lp,0x4[sp]
ram:0006597a  st.w r29,0x0[sp]
ram:0006597e  mov r6,r29
ram:00065980  jarl 0x00050d98,lp
ram:00065984  mov r10,r6
ram:00065986  mov 0x8,r7
ram:00065988  jarl 0x0002ea64,lp
ram:0006598c  mov 0xd24dc,r6
ram:00065992  jarl 0x0002eac0,lp
ram:00065996  mov r29,r6
ram:00065998  jarl 0x0006458a,lp
ram:0006599c  mov r10,r6
ram:0006599e  cmp r0,r6
ram:000659a0  be 0x000659a8
ram:000659a2  mov 0x1,r7
ram:000659a4  jarl 0x000642e6,lp
ram:000659a8  LAB_ram_000659a8: mov r29,r6
ram:000659aa  jarl 0x0004ccf2,lp
ram:000659ae  ld.w 0x4[sp],lp
ram:000659b2  ld.w 0x0[sp],r29
ram:000659b6  zxb r10
ram:000659b8  add 0x8,sp
ram:000659ba  jmp [lp]
*/
