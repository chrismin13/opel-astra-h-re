// SetLastKnownKey @ ram:0009e480  (84 bytes)

/* Clock RAM 0x9C */

void SetLastKnownKey(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetLastKnownKey()");
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  rtc_ram_write(0x9c,param_1 + 0x2a,1);
  return;
}


/* ---- disassembly ----
ram:0009e480  add -0xc,sp
ram:0009e482  st.w lp,0x8[sp]
ram:0009e486  st.w r28,0x4[sp]
ram:0009e48a  st.w r29,0x0[sp]
ram:0009e48e  mov r6,r28
ram:0009e490  mov r7,r29
ram:0009e492  zxb r29
ram:0009e494  jarl 0x0009694a,lp
ram:0009e498  ld.w 0x5c[r10],r6
ram:0009e49c  jarl 0x0002e140,lp
ram:0009e4a0  mov r10,r6
ram:0009e4a2  mov 0x8,r7
ram:0009e4a4  jarl 0x0002e1d4,lp
ram:0009e4a8  mov 0xd71c4,r6
ram:0009e4ae  jarl 0x0002e230,lp
ram:0009e4b2  st.b r29,0x2a[r28]
ram:0009e4b6  movea 0x2a,r28,r7
ram:0009e4ba  movea 0x9c,r0,r6
ram:0009e4be  mov 0x1,r8
ram:0009e4c0  jarl 0x000a70f6,lp
ram:0009e4c4  ld.w 0x8[sp],lp
ram:0009e4c8  ld.w 0x0[sp],r29
ram:0009e4cc  ld.w 0x4[sp],r28
ram:0009e4d0  add 0xc,sp
ram:0009e4d2  jmp [lp]
*/
