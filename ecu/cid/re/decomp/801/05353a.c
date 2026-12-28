// CList_RequestAgain @ ram:0005353a  (66 bytes)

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
ram:0005353a  add -0x8,sp
ram:0005353c  st.w lp,0x4[sp]
ram:00053540  st.w r29,0x0[sp]
ram:00053544  mov r6,r29
ram:00053546  movhi 0x108,r0,r6
ram:0005354a  ld.w 0x410[r6],r6
ram:0005354e  mov 0x8,r7
ram:00053550  jarl 0x0002e1d4,lp
ram:00053554  mov 0xc90e4,r6
ram:0005355a  jarl 0x0002e230,lp
ram:0005355e  ld.bu 0x934[r29],r8
ram:00053562  cmp r0,r8
ram:00053564  be 0x00053570
ram:00053566  ld.hu 0x932[r29],r7
ram:0005356a  mov r29,r6
ram:0005356c  jarl 0x0005348a,lp
ram:00053570  LAB_ram_00053570: ld.w 0x0[sp],r29
ram:00053574  ld.w 0x4[sp],lp
ram:00053578  add 0x8,sp
ram:0005357a  jmp [lp]
*/
