// FUN_ram_00075f62 @ ram:00075f62  (52 bytes)

undefined1 FUN_ram_00075f62(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_00075f96(param_1);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0007c7f4(param_1);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00075f62  add -0x8,sp
ram:00075f64  st.w lp,0x4[sp]
ram:00075f68  st.w r29,0x0[sp]
ram:00075f6c  mov r6,r29
ram:00075f6e  mov r29,r6
ram:00075f70  jarl 0x00075f96,lp
ram:00075f74  mov r10,r11
ram:00075f76  cmp r0,r11
ram:00075f78  be 0x00075f84
ram:00075f7a  mov r29,r6
ram:00075f7c  jarl 0x0007c7f4,lp
ram:00075f80  mov r10,r11
ram:00075f82  br 0x00075f86
ram:00075f84  LAB_ram_00075f84: mov 0x1,r11
ram:00075f86  LAB_ram_00075f86: zxb r11
ram:00075f88  mov r11,r10
ram:00075f8a  ld.w 0x4[sp],lp
ram:00075f8e  ld.w 0x0[sp],r29
ram:00075f92  add 0x8,sp
ram:00075f94  jmp [lp]
*/
