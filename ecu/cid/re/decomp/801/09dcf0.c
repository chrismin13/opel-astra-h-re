// SetDayNightMode @ ram:0009dcf0  (112 bytes)

/* 0, 1, 2 */

void SetDayNightMode(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetDayNightMode()");
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if ((param_3 != '\0') &&
     (SettingsDB_AnnounceChanges(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    SettingsDB_StorePacked(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009dcf0  add -0x10,sp
ram:0009dcf2  st.w lp,0xc[sp]
ram:0009dcf6  st.w r27,0x8[sp]
ram:0009dcfa  st.w r28,0x4[sp]
ram:0009dcfe  st.w r29,0x0[sp]
ram:0009dd02  mov r6,r29
ram:0009dd04  mov r7,r27
ram:0009dd06  mov r8,r28
ram:0009dd08  zxb r28
ram:0009dd0a  jarl 0x0009694a,lp
ram:0009dd0e  ld.w 0x5c[r10],r6
ram:0009dd12  jarl 0x0002e140,lp
ram:0009dd16  mov r10,r6
ram:0009dd18  mov 0x8,r7
ram:0009dd1a  jarl 0x0002e1d4,lp
ram:0009dd1e  mov 0xd6d88,r6
ram:0009dd24  jarl 0x0002e230,lp
ram:0009dd28  st.w r27,0x10[r29]
ram:0009dd2c  mov r28,r17
ram:0009dd2e  cmp r0,r17
ram:0009dd30  be 0x0009dd4a
ram:0009dd32  mov r29,r6
ram:0009dd34  mov 0x0,r7
ram:0009dd36  jarl 0x0009e24e,lp
ram:0009dd3a  ld.bu 0x29[r29],r16
ram:0009dd3e  cmp r0,r16
ram:0009dd40  bne 0x0009dd4a
ram:0009dd42  mov r29,r6
ram:0009dd44  mov 0x0,r7
ram:0009dd46  jarl 0x0009df82,lp
ram:0009dd4a  LAB_ram_0009dd4a: ld.w 0xc[sp],lp
ram:0009dd4e  ld.w 0x0[sp],r29
ram:0009dd52  ld.w 0x4[sp],r28
ram:0009dd56  ld.w 0x8[sp],r27
ram:0009dd5a  addi 0x10,sp,sp
ram:0009dd5e  jmp [lp]
*/
