// FUN_ram_00075ac0 @ ram:00075ac0  (52 bytes)

undefined1 FUN_ram_00075ac0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_00075af4(param_1);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0007c352(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00075ac0  add -0x8,sp
ram:00075ac2  st.w lp,0x4[sp]
ram:00075ac6  st.w r29,0x0[sp]
ram:00075aca  mov r6,r29
ram:00075acc  mov r29,r6
ram:00075ace  jarl 0x00075af4,lp
ram:00075ad2  mov r10,r11
ram:00075ad4  cmp r0,r11
ram:00075ad6  be 0x00075ae2
ram:00075ad8  mov r29,r6
ram:00075ada  jarl 0x0007c352,lp
ram:00075ade  mov r10,r11
ram:00075ae0  br 0x00075ae4
ram:00075ae2  LAB_ram_00075ae2: mov 0x1,r11
ram:00075ae4  LAB_ram_00075ae4: zxb r11
ram:00075ae6  mov r11,r10
ram:00075ae8  ld.w 0x4[sp],lp
ram:00075aec  ld.w 0x0[sp],r29
ram:00075af0  add 0x8,sp
ram:00075af2  jmp [lp]
*/
