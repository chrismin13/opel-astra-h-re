// CList_RestartRest @ ram:00053724  (76 bytes)

void CList_RestartRest(int param_1)

{
  undefined4 uVar1;
  
  if ((*(char *)(param_1 + 0xd6) != '\0') && (*(char *)(param_1 + 0x6fd) == '\0')) {
    if (*(char *)(param_1 + 0xde) != '\0') {
      CList_Report(param_1,0xc0);
    }
    uVar1 = CList_RestTime();
    TimerObj_start(&DAT_ram_010a8f54,uVar1,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00053724  add -0x8,sp
ram:00053726  st.w lp,0x4[sp]
ram:0005372a  st.w r29,0x0[sp]
ram:0005372e  mov r6,r29
ram:00053730  ld.bu 0xd6[r29],r17
ram:00053734  cmp r0,r17
ram:00053736  be 0x00053764
ram:00053738  ld.bu 0x6fd[r29],r16
ram:0005373c  cmp r0,r16
ram:0005373e  bne 0x00053764
ram:00053740  ld.bu 0xde[r29],r15
ram:00053744  cmp r0,r15
ram:00053746  be 0x00053752
ram:00053748  mov r29,r6
ram:0005374a  movea 0xc0,r0,r7
ram:0005374e  jarl 0x00053552,lp
ram:00053752  LAB_ram_00053752: jarl 0x000536dc,lp
ram:00053756  mov r10,r7
ram:00053758  mov r29,r8
ram:0005375a  mov 0x10a8f54,r6
ram:00053760  jarl 0x0003852e,lp
ram:00053764  LAB_ram_00053764: ld.w 0x0[sp],r29
ram:00053768  ld.w 0x4[sp],lp
ram:0005376c  add 0x8,sp
ram:0005376e  jmp [lp]
*/
