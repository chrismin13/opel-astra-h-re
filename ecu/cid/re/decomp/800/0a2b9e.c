// UnitText_Get @ ram:000a2b9e  (76 bytes)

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
    puVar3 = &DAT_ram_000eb89c;
  }
  return puVar3;
}


/* ---- disassembly ----
ram:000a2b9e  add -0x8,sp
ram:000a2ba0  st.w lp,0x4[sp]
ram:000a2ba4  st.w r29,0x0[sp]
ram:000a2ba8  mov r7,r29
ram:000a2baa  cmp 0xa,r29
ram:000a2bac  bge 0x000a2bd6
ram:000a2bae  jarl 0x0009cb10,lp
ram:000a2bb2  mov r10,r6
ram:000a2bb4  jarl 0x0009cbe4,lp
ram:000a2bb8  mov r10,r11
ram:000a2bba  shl 0x2,r11
ram:000a2bbc  mov 0x1082918,r12
ram:000a2bc2  add r12,r11
ram:000a2bc4  mov r29,r12
ram:000a2bc6  shl 0x2,r12
ram:000a2bc8  ld.w 0x0[r11],r13
ram:000a2bcc  mov r12,r11
ram:000a2bce  add r13,r11
ram:000a2bd0  ld.w 0x0[r11],r11
ram:000a2bd4  br 0x000a2bdc
ram:000a2bd6  LAB_ram_000a2bd6: mov 0xeb89c,r11
ram:000a2bdc  LAB_ram_000a2bdc: mov r11,r10
ram:000a2bde  ld.w 0x4[sp],lp
ram:000a2be2  ld.w 0x0[sp],r29
ram:000a2be6  add 0x8,sp
ram:000a2be8  jmp [lp]
*/
