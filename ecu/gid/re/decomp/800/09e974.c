// FUN_ram_0009e974 @ ram:0009e974  (114 bytes)

void FUN_ram_0009e974(undefined1 *param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetContrast()");
  *param_1 = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009f160(param_1,0), param_1[0x29] == '\0')) {
    FUN_ram_0009ee94(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009e974  add -0x10,sp
ram:0009e976  st.w lp,0xc[sp]
ram:0009e97a  st.w r27,0x8[sp]
ram:0009e97e  st.w r28,0x4[sp]
ram:0009e982  st.w r29,0x0[sp]
ram:0009e986  mov r6,r29
ram:0009e988  mov r7,r28
ram:0009e98a  sxb r28
ram:0009e98c  mov r8,r27
ram:0009e98e  zxb r27
ram:0009e990  jarl 0x00097636,lp
ram:0009e994  ld.w 0x5c[r10],r6
ram:0009e998  jarl 0x0002ec72,lp
ram:0009e99c  mov r10,r6
ram:0009e99e  mov 0x8,r7
ram:0009e9a0  jarl 0x0002ed06,lp
ram:0009e9a4  mov 0xda214,r6
ram:0009e9aa  jarl 0x0002ed62,lp
ram:0009e9ae  st.b r28,0x0[r29]
ram:0009e9b2  mov r27,r17
ram:0009e9b4  cmp r0,r17
ram:0009e9b6  be 0x0009e9d0
ram:0009e9b8  mov r29,r6
ram:0009e9ba  mov 0x0,r7
ram:0009e9bc  jarl 0x0009f160,lp
ram:0009e9c0  ld.bu 0x29[r29],r16
ram:0009e9c4  cmp r0,r16
ram:0009e9c6  bne 0x0009e9d0
ram:0009e9c8  mov r29,r6
ram:0009e9ca  mov 0x0,r7
ram:0009e9cc  jarl 0x0009ee94,lp
ram:0009e9d0  LAB_ram_0009e9d0: ld.w 0xc[sp],lp
ram:0009e9d4  ld.w 0x0[sp],r29
ram:0009e9d8  ld.w 0x4[sp],r28
ram:0009e9dc  ld.w 0x8[sp],r27
ram:0009e9e0  addi 0x10,sp,sp
ram:0009e9e4  jmp [lp]
*/
