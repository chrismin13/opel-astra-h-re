// CList_OnRequestTimeout @ ram:00053624  (80 bytes)

/* first time asks again, second time gives up */

void CList_OnRequestTimeout(int param_1)

{
  log_begin_module(DAT_ram_01080410,8);
  log_printf("OnDatasetTimeout()\r\n");
  if (*(char *)(param_1 + 0xd4) == '\0') {
    *(undefined1 *)(param_1 + 0xd4) = 1;
    CList_RequestAgain();
  }
  else if (*(char *)(param_1 + 0xd4) == '\x01') {
    CList_FillEmpty();
  }
  return;
}


/* ---- disassembly ----
ram:00053624  add -0x8,sp
ram:00053626  st.w lp,0x4[sp]
ram:0005362a  st.w r29,0x0[sp]
ram:0005362e  mov r6,r29
ram:00053630  movhi 0x108,r0,r6
ram:00053634  ld.w 0x410[r6],r6
ram:00053638  mov 0x8,r7
ram:0005363a  jarl 0x0002e1d4,lp
ram:0005363e  mov 0xc9104,r6
ram:00053644  jarl 0x0002e230,lp
ram:00053648  mov r29,r6
ram:0005364a  ld.bu 0xd4[r6],r15
ram:0005364e  cmp r0,r15
ram:00053650  bne 0x00053660
ram:00053652  addi 0x1,r15,r16
ram:00053656  st.b r16,0xd4[r6]
ram:0005365a  jarl 0x0005353a,lp
ram:0005365e  br 0x00053668
ram:00053660  LAB_ram_00053660: cmp 0x1,r15
ram:00053662  bne 0x00053668
ram:00053664  jarl 0x0005357c,lp
ram:00053668  LAB_ram_00053668: ld.w 0x0[sp],r29
ram:0005366c  ld.w 0x4[sp],lp
ram:00053670  add 0x8,sp
ram:00053672  jmp [lp]
*/
