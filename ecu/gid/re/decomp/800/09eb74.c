// FUN_ram_0009eb74 @ ram:0009eb74  (114 bytes)

void FUN_ram_0009eb74(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetIgnitionLogic()");
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009f160(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009ee94(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009eb74  add -0x10,sp
ram:0009eb76  st.w lp,0xc[sp]
ram:0009eb7a  st.w r27,0x8[sp]
ram:0009eb7e  st.w r28,0x4[sp]
ram:0009eb82  st.w r29,0x0[sp]
ram:0009eb86  mov r6,r29
ram:0009eb88  mov r7,r28
ram:0009eb8a  zxb r28
ram:0009eb8c  mov r8,r27
ram:0009eb8e  zxb r27
ram:0009eb90  jarl 0x00097636,lp
ram:0009eb94  ld.w 0x5c[r10],r6
ram:0009eb98  jarl 0x0002ec72,lp
ram:0009eb9c  mov r10,r6
ram:0009eb9e  mov 0x8,r7
ram:0009eba0  jarl 0x0002ed06,lp
ram:0009eba4  mov 0xda264,r6
ram:0009ebaa  jarl 0x0002ed62,lp
ram:0009ebae  st.b r28,0xc[r29]
ram:0009ebb2  mov r27,r17
ram:0009ebb4  cmp r0,r17
ram:0009ebb6  be 0x0009ebd0
ram:0009ebb8  mov r29,r6
ram:0009ebba  mov 0x0,r7
ram:0009ebbc  jarl 0x0009f160,lp
ram:0009ebc0  ld.bu 0x29[r29],r16
ram:0009ebc4  cmp r0,r16
ram:0009ebc6  bne 0x0009ebd0
ram:0009ebc8  mov r29,r6
ram:0009ebca  mov 0x0,r7
ram:0009ebcc  jarl 0x0009ee94,lp
ram:0009ebd0  LAB_ram_0009ebd0: ld.w 0xc[sp],lp
ram:0009ebd4  ld.w 0x0[sp],r29
ram:0009ebd8  ld.w 0x4[sp],r28
ram:0009ebdc  ld.w 0x8[sp],r27
ram:0009ebe0  addi 0x10,sp,sp
ram:0009ebe4  jmp [lp]
*/
