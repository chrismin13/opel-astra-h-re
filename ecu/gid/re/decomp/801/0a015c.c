// FUN_ram_000a015c @ ram:000a015c  (84 bytes)

void FUN_ram_000a015c(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetLastKnownKey()");
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  FUN_ram_000a9104(0x9c,param_1 + 0x2a,1);
  return;
}


/* ---- disassembly ----
ram:000a015c  add -0xc,sp
ram:000a015e  st.w lp,0x8[sp]
ram:000a0162  st.w r28,0x4[sp]
ram:000a0166  st.w r29,0x0[sp]
ram:000a016a  mov r6,r28
ram:000a016c  mov r7,r29
ram:000a016e  zxb r29
ram:000a0170  jarl 0x00098400,lp
ram:000a0174  ld.w 0x5c[r10],r6
ram:000a0178  jarl 0x0002e9d0,lp
ram:000a017c  mov r10,r6
ram:000a017e  mov 0x8,r7
ram:000a0180  jarl 0x0002ea64,lp
ram:000a0184  mov 0xdb934,r6
ram:000a018a  jarl 0x0002eac0,lp
ram:000a018e  st.b r29,0x2a[r28]
ram:000a0192  movea 0x2a,r28,r7
ram:000a0196  movea 0x9c,r0,r6
ram:000a019a  mov 0x1,r8
ram:000a019c  jarl 0x000a9104,lp
ram:000a01a0  ld.w 0x8[sp],lp
ram:000a01a4  ld.w 0x0[sp],r29
ram:000a01a8  ld.w 0x4[sp],r28
ram:000a01ac  add 0xc,sp
ram:000a01ae  jmp [lp]
*/
