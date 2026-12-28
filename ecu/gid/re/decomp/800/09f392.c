// FUN_ram_0009f392 @ ram:0009f392  (84 bytes)

void FUN_ram_0009f392(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: SetLastKnownKey()");
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  FUN_ram_000a828c(0x9c,param_1 + 0x2a,1);
  return;
}


/* ---- disassembly ----
ram:0009f392  add -0xc,sp
ram:0009f394  st.w lp,0x8[sp]
ram:0009f398  st.w r28,0x4[sp]
ram:0009f39c  st.w r29,0x0[sp]
ram:0009f3a0  mov r6,r28
ram:0009f3a2  mov r7,r29
ram:0009f3a4  zxb r29
ram:0009f3a6  jarl 0x00097636,lp
ram:0009f3aa  ld.w 0x5c[r10],r6
ram:0009f3ae  jarl 0x0002ec72,lp
ram:0009f3b2  mov r10,r6
ram:0009f3b4  mov 0x8,r7
ram:0009f3b6  jarl 0x0002ed06,lp
ram:0009f3ba  mov 0xda6bc,r6
ram:0009f3c0  jarl 0x0002ed62,lp
ram:0009f3c4  st.b r29,0x2a[r28]
ram:0009f3c8  movea 0x2a,r28,r7
ram:0009f3cc  movea 0x9c,r0,r6
ram:0009f3d0  mov 0x1,r8
ram:0009f3d2  jarl 0x000a828c,lp
ram:0009f3d6  ld.w 0x8[sp],lp
ram:0009f3da  ld.w 0x0[sp],r29
ram:0009f3de  ld.w 0x4[sp],r28
ram:0009f3e2  add 0xc,sp
ram:0009f3e4  jmp [lp]
*/
