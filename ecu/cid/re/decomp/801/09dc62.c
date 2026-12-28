// SetIgnitionLogic @ ram:0009dc62  (114 bytes)

/* 0 or 1 */

void SetIgnitionLogic(int param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetIgnitionLogic()");
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if ((param_3 != '\0') &&
     (SettingsDB_AnnounceChanges(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    SettingsDB_StorePacked(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009dc62  add -0x10,sp
ram:0009dc64  st.w lp,0xc[sp]
ram:0009dc68  st.w r27,0x8[sp]
ram:0009dc6c  st.w r28,0x4[sp]
ram:0009dc70  st.w r29,0x0[sp]
ram:0009dc74  mov r6,r29
ram:0009dc76  mov r7,r28
ram:0009dc78  zxb r28
ram:0009dc7a  mov r8,r27
ram:0009dc7c  zxb r27
ram:0009dc7e  jarl 0x0009694a,lp
ram:0009dc82  ld.w 0x5c[r10],r6
ram:0009dc86  jarl 0x0002e140,lp
ram:0009dc8a  mov r10,r6
ram:0009dc8c  mov 0x8,r7
ram:0009dc8e  jarl 0x0002e1d4,lp
ram:0009dc92  mov 0xd6d68,r6
ram:0009dc98  jarl 0x0002e230,lp
ram:0009dc9c  st.b r28,0xc[r29]
ram:0009dca0  mov r27,r17
ram:0009dca2  cmp r0,r17
ram:0009dca4  be 0x0009dcbe
ram:0009dca6  mov r29,r6
ram:0009dca8  mov 0x0,r7
ram:0009dcaa  jarl 0x0009e24e,lp
ram:0009dcae  ld.bu 0x29[r29],r16
ram:0009dcb2  cmp r0,r16
ram:0009dcb4  bne 0x0009dcbe
ram:0009dcb6  mov r29,r6
ram:0009dcb8  mov 0x0,r7
ram:0009dcba  jarl 0x0009df82,lp
ram:0009dcbe  LAB_ram_0009dcbe: ld.w 0xc[sp],lp
ram:0009dcc2  ld.w 0x0[sp],r29
ram:0009dcc6  ld.w 0x4[sp],r28
ram:0009dcca  ld.w 0x8[sp],r27
ram:0009dcce  addi 0x10,sp,sp
ram:0009dcd2  jmp [lp]
*/
