// SettingsDB_StoreForKey @ ram:0009df5e  (36 bytes)

/* Message 0x8D: stores for the last key */

void SettingsDB_StoreForKey(int param_1)

{
  if (*(char *)(param_1 + 0x2a) != '\0') {
    SettingsDB_StorePacked(param_1,*(undefined1 *)(param_1 + 0x2a));
  }
  return;
}


/* ---- disassembly ----
ram:0009df5e  add -0x4,sp
ram:0009df60  st.w lp,0x0[sp]
ram:0009df64  mov r6,r10
ram:0009df66  ld.bu 0x2a[r10],r17
ram:0009df6a  cmp r0,r17
ram:0009df6c  be 0x0009df7a
ram:0009df6e  mov r10,r6
ram:0009df70  ld.bu 0x2a[r10],r16
ram:0009df74  mov r16,r7
ram:0009df76  jarl 0x0009df82,lp
ram:0009df7a  LAB_ram_0009df7a: ld.w 0x0[sp],lp
ram:0009df7e  add 0x4,sp
ram:0009df80  jmp [lp]
*/
