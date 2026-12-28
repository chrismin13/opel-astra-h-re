// SetDayNightMode @ ram:0009ce3e  (112 bytes)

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
ram:0009ce3e  add -0x10,sp
ram:0009ce40  st.w lp,0xc[sp]
ram:0009ce44  st.w r27,0x8[sp]
ram:0009ce48  st.w r28,0x4[sp]
ram:0009ce4c  st.w r29,0x0[sp]
ram:0009ce50  mov r6,r29
ram:0009ce52  mov r7,r27
ram:0009ce54  mov r8,r28
ram:0009ce56  zxb r28
ram:0009ce58  jarl 0x00095a98,lp
ram:0009ce5c  ld.w 0x5c[r10],r6
ram:0009ce60  jarl 0x0002e12e,lp
ram:0009ce64  mov r10,r6
ram:0009ce66  mov 0x8,r7
ram:0009ce68  jarl 0x0002e1c2,lp
ram:0009ce6c  mov 0xd5bf8,r6
ram:0009ce72  jarl 0x0002e21e,lp
ram:0009ce76  st.w r27,0x10[r29]
ram:0009ce7a  mov r28,r17
ram:0009ce7c  cmp r0,r17
ram:0009ce7e  be 0x0009ce98
ram:0009ce80  mov r29,r6
ram:0009ce82  mov 0x0,r7
ram:0009ce84  jarl 0x0009d39c,lp
ram:0009ce88  ld.bu 0x29[r29],r16
ram:0009ce8c  cmp r0,r16
ram:0009ce8e  bne 0x0009ce98
ram:0009ce90  mov r29,r6
ram:0009ce92  mov 0x0,r7
ram:0009ce94  jarl 0x0009d0d0,lp
ram:0009ce98  LAB_ram_0009ce98: ld.w 0xc[sp],lp
ram:0009ce9c  ld.w 0x0[sp],r29
ram:0009cea0  ld.w 0x4[sp],r28
ram:0009cea4  ld.w 0x8[sp],r27
ram:0009cea8  addi 0x10,sp,sp
ram:0009ceac  jmp [lp]
*/
