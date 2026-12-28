// SettingsDB_StoreForKey @ ram:0009d0ac  (36 bytes)

/* Message 0x8D: stores for the last key */

void SettingsDB_StoreForKey(int param_1)

{
  if (*(char *)(param_1 + 0x2a) != '\0') {
    SettingsDB_StorePacked(param_1,*(undefined1 *)(param_1 + 0x2a));
  }
  return;
}


/* ---- disassembly ----
ram:0009d0ac  add -0x4,sp
ram:0009d0ae  st.w lp,0x0[sp]
ram:0009d0b2  mov r6,r10
ram:0009d0b4  ld.bu 0x2a[r10],r17
ram:0009d0b8  cmp r0,r17
ram:0009d0ba  be 0x0009d0c8
ram:0009d0bc  mov r10,r6
ram:0009d0be  ld.bu 0x2a[r10],r16
ram:0009d0c2  mov r16,r7
ram:0009d0c4  jarl 0x0009d0d0,lp
ram:0009d0c8  LAB_ram_0009d0c8: ld.w 0x0[sp],lp
ram:0009d0cc  add 0x4,sp
ram:0009d0ce  jmp [lp]
*/
