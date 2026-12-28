// CList_RequestAgain @ ram:00053418  (66 bytes)

void CList_RequestAgain(int param_1)

{
  log_begin_module(DAT_ram_01080410,8);
  log_printf("ResendListEntriesRequired()\r\n");
  if (*(char *)(param_1 + 0x934) != '\0') {
    CList_RequestEntries(param_1,*(undefined2 *)(param_1 + 0x932));
  }
  return;
}


/* ---- disassembly ----
ram:00053418  add -0x8,sp
ram:0005341a  st.w lp,0x4[sp]
ram:0005341e  st.w r29,0x0[sp]
ram:00053422  mov r6,r29
ram:00053424  movhi 0x108,r0,r6
ram:00053428  ld.w 0x410[r6],r6
ram:0005342c  mov 0x8,r7
ram:0005342e  jarl 0x0002e1c2,lp
ram:00053432  mov 0xc81a8,r6
ram:00053438  jarl 0x0002e21e,lp
ram:0005343c  ld.bu 0x934[r29],r8
ram:00053440  cmp r0,r8
ram:00053442  be 0x0005344e
ram:00053444  ld.hu 0x932[r29],r7
ram:00053448  mov r29,r6
ram:0005344a  jarl 0x00053368,lp
ram:0005344e  LAB_ram_0005344e: ld.w 0x0[sp],r29
ram:00053452  ld.w 0x4[sp],lp
ram:00053456  add 0x8,sp
ram:00053458  jmp [lp]
*/
