// SetIgnitionLogic @ ram:0009cdb0  (114 bytes)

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
ram:0009cdb0  add -0x10,sp
ram:0009cdb2  st.w lp,0xc[sp]
ram:0009cdb6  st.w r27,0x8[sp]
ram:0009cdba  st.w r28,0x4[sp]
ram:0009cdbe  st.w r29,0x0[sp]
ram:0009cdc2  mov r6,r29
ram:0009cdc4  mov r7,r28
ram:0009cdc6  zxb r28
ram:0009cdc8  mov r8,r27
ram:0009cdca  zxb r27
ram:0009cdcc  jarl 0x00095a98,lp
ram:0009cdd0  ld.w 0x5c[r10],r6
ram:0009cdd4  jarl 0x0002e12e,lp
ram:0009cdd8  mov r10,r6
ram:0009cdda  mov 0x8,r7
ram:0009cddc  jarl 0x0002e1c2,lp
ram:0009cde0  mov 0xd5bd8,r6
ram:0009cde6  jarl 0x0002e21e,lp
ram:0009cdea  st.b r28,0xc[r29]
ram:0009cdee  mov r27,r17
ram:0009cdf0  cmp r0,r17
ram:0009cdf2  be 0x0009ce0c
ram:0009cdf4  mov r29,r6
ram:0009cdf6  mov 0x0,r7
ram:0009cdf8  jarl 0x0009d39c,lp
ram:0009cdfc  ld.bu 0x29[r29],r16
ram:0009ce00  cmp r0,r16
ram:0009ce02  bne 0x0009ce0c
ram:0009ce04  mov r29,r6
ram:0009ce06  mov 0x0,r7
ram:0009ce08  jarl 0x0009d0d0,lp
ram:0009ce0c  LAB_ram_0009ce0c: ld.w 0xc[sp],lp
ram:0009ce10  ld.w 0x0[sp],r29
ram:0009ce14  ld.w 0x4[sp],r28
ram:0009ce18  ld.w 0x8[sp],r27
ram:0009ce1c  addi 0x10,sp,sp
ram:0009ce20  jmp [lp]
*/
