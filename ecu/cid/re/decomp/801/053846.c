// CList_RestartRest @ ram:00053846  (76 bytes)

void CList_RestartRest(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0xd6) != '\0') && (*(char *)(param_1 + 0x6fd) == '\0')) {
    if (*(char *)(param_1 + 0xde) != '\0') {
      CList_Report(param_1,0xc0);
    }
    uVar1 = CList_RestTime();
    TimerObj_start(&DAT_ram_010a9080,uVar1,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00053846  add -0x8,sp
ram:00053848  st.w lp,0x4[sp]
ram:0005384c  st.w r29,0x0[sp]
ram:00053850  mov r6,r29
ram:00053852  ld.bu 0xd6[r29],r17
ram:00053856  cmp r0,r17
ram:00053858  be 0x00053886
ram:0005385a  ld.bu 0x6fd[r29],r16
ram:0005385e  cmp r0,r16
ram:00053860  bne 0x00053886
ram:00053862  ld.bu 0xde[r29],r15
ram:00053866  cmp r0,r15
ram:00053868  be 0x00053874
ram:0005386a  mov r29,r6
ram:0005386c  movea 0xc0,r0,r7
ram:00053870  jarl 0x00053674,lp
ram:00053874  LAB_ram_00053874: jarl 0x000537fe,lp
ram:00053878  mov r10,r7
ram:0005387a  mov r29,r8
ram:0005387c  mov 0x10a9080,r6
ram:00053882  jarl 0x00038540,lp
ram:00053886  LAB_ram_00053886: ld.w 0x0[sp],r29
ram:0005388a  ld.w 0x4[sp],lp
ram:0005388e  add 0x8,sp
ram:00053890  jmp [lp]
*/
