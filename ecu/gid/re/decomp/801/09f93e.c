// FUN_ram_0009f93e @ ram:0009f93e  (114 bytes)

void FUN_ram_0009f93e(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetIgnitionLogic()");
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009ff2a(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009fc5e(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009f93e  add -0x10,sp
ram:0009f940  st.w lp,0xc[sp]
ram:0009f944  st.w r27,0x8[sp]
ram:0009f948  st.w r28,0x4[sp]
ram:0009f94c  st.w r29,0x0[sp]
ram:0009f950  mov r6,r29
ram:0009f952  mov r7,r28
ram:0009f954  zxb r28
ram:0009f956  mov r8,r27
ram:0009f958  zxb r27
ram:0009f95a  jarl 0x00098400,lp
ram:0009f95e  ld.w 0x5c[r10],r6
ram:0009f962  jarl 0x0002e9d0,lp
ram:0009f966  mov r10,r6
ram:0009f968  mov 0x8,r7
ram:0009f96a  jarl 0x0002ea64,lp
ram:0009f96e  mov 0xdb4dc,r6
ram:0009f974  jarl 0x0002eac0,lp
ram:0009f978  st.b r28,0xc[r29]
ram:0009f97c  mov r27,r17
ram:0009f97e  cmp r0,r17
ram:0009f980  be 0x0009f99a
ram:0009f982  mov r29,r6
ram:0009f984  mov 0x0,r7
ram:0009f986  jarl 0x0009ff2a,lp
ram:0009f98a  ld.bu 0x29[r29],r16
ram:0009f98e  cmp r0,r16
ram:0009f990  bne 0x0009f99a
ram:0009f992  mov r29,r6
ram:0009f994  mov 0x0,r7
ram:0009f996  jarl 0x0009fc5e,lp
ram:0009f99a  LAB_ram_0009f99a: ld.w 0xc[sp],lp
ram:0009f99e  ld.w 0x0[sp],r29
ram:0009f9a2  ld.w 0x4[sp],r28
ram:0009f9a6  ld.w 0x8[sp],r27
ram:0009f9aa  addi 0x10,sp,sp
ram:0009f9ae  jmp [lp]
*/
