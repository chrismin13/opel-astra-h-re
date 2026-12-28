// FUN_ram_00024868 @ ram:00024868  (56 bytes)

void FUN_ram_00024868(byte *param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00025550(*param_1 & 0x1f);
  if (iVar1 == 0) {
    param_1[1] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00024868  add -0x8,sp
ram:0002486a  st.w lp,0x4[sp]
ram:0002486e  st.w r29,0x0[sp]
ram:00024872  mov r6,r29
ram:00024874  ld.bu 0x0[r29],r17
ram:00024878  andi 0x1f,r17,r16
ram:0002487c  mov r16,r15
ram:0002487e  zxb r15
ram:00024880  mov r15,r14
ram:00024882  mov r14,r6
ram:00024884  jarl 0x00025550,lp
ram:00024888  cmp r0,r10
ram:0002488a  bne 0x00024894
ram:0002488c  addi 0x1,r29,r13
ram:00024890  st.b r0,0x0[r13]
ram:00024894  LAB_ram_00024894: ld.w 0x4[sp],lp
ram:00024898  ld.w 0x0[sp],r29
ram:0002489c  add 0x8,sp
ram:0002489e  jmp [lp]
*/
