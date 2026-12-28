// CList_OnRequestTimeout @ ram:00053502  (80 bytes)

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
ram:00053502  add -0x8,sp
ram:00053504  st.w lp,0x4[sp]
ram:00053508  st.w r29,0x0[sp]
ram:0005350c  mov r6,r29
ram:0005350e  movhi 0x108,r0,r6
ram:00053512  ld.w 0x410[r6],r6
ram:00053516  mov 0x8,r7
ram:00053518  jarl 0x0002e1c2,lp
ram:0005351c  mov 0xc81c8,r6
ram:00053522  jarl 0x0002e21e,lp
ram:00053526  mov r29,r6
ram:00053528  ld.bu 0xd4[r6],r15
ram:0005352c  cmp r0,r15
ram:0005352e  bne 0x0005353e
ram:00053530  addi 0x1,r15,r16
ram:00053534  st.b r16,0xd4[r6]
ram:00053538  jarl 0x00053418,lp
ram:0005353c  br 0x00053546
ram:0005353e  LAB_ram_0005353e: cmp 0x1,r15
ram:00053540  bne 0x00053546
ram:00053542  jarl 0x0005345a,lp
ram:00053546  LAB_ram_00053546: ld.w 0x0[sp],r29
ram:0005354a  ld.w 0x4[sp],lp
ram:0005354e  add 0x8,sp
ram:00053550  jmp [lp]
*/
