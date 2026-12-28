// UnitText_Get @ ram:000a3a50  (76 bytes)

/* UTF-16 unit text n (0..9) of the active unit set (setting 9E938) */

undefined * UnitText_Get(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  if (param_2 < 10) {
    uVar1 = SettingsDB_Instance();
    iVar2 = SettingsDB_GetUnits(uVar1);
    puVar3 = *(undefined **)(param_2 * 4 + *(int *)(&DAT_ram_01082918 + iVar2 * 4));
  }
  else {
    puVar3 = &DAT_ram_000ecb48;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000a3a50  add -0x8,sp
ram:000a3a52  st.w lp,0x4[sp]
ram:000a3a56  st.w r29,0x0[sp]
ram:000a3a5a  mov r7,r29
ram:000a3a5c  cmp 0xa,r29
ram:000a3a5e  bge 0x000a3a88
ram:000a3a60  jarl 0x0009d9c2,lp
ram:000a3a64  mov r10,r6
ram:000a3a66  jarl 0x0009da96,lp
ram:000a3a6a  mov r10,r11
ram:000a3a6c  shl 0x2,r11
ram:000a3a6e  mov 0x1082918,r12
ram:000a3a74  add r12,r11
ram:000a3a76  mov r29,r12
ram:000a3a78  shl 0x2,r12
ram:000a3a7a  ld.w 0x0[r11],r13
ram:000a3a7e  mov r12,r11
ram:000a3a80  add r13,r11
ram:000a3a82  ld.w 0x0[r11],r11
ram:000a3a86  br 0x000a3a8e
ram:000a3a88  LAB_ram_000a3a88: mov 0xecb48,r11
ram:000a3a8e  LAB_ram_000a3a8e: mov r11,r10
ram:000a3a90  ld.w 0x4[sp],lp
ram:000a3a94  ld.w 0x0[sp],r29
ram:000a3a98  add 0x8,sp
ram:000a3a9a  jmp [lp]
*/
