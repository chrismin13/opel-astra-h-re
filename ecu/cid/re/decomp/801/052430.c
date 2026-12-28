// ListView_ScrollUp @ ram:00052430  (114 bytes)

void ListView_ScrollUp(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = 0;
  iVar4 = iVar2;
  while (((iVar4 = iVar4 + -1, -1 < iVar4 && ((int)(iVar2 - (param_2 & 0xffff)) <= iVar4)) &&
         (iVar1 = ListView_Loaded(param_1,iVar4), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar3;
  return;
}


/* ---- disassembly ----
ram:00052430  addi -0x18,sp,sp
ram:00052434  st.w lp,0x14[sp]
ram:00052438  st.w r25,0x10[sp]
ram:0005243c  st.w r26,0xc[sp]
ram:00052440  st.w r27,0x8[sp]
ram:00052444  st.w r29,0x0[sp]
ram:00052448  st.w r28,0x4[sp]
ram:0005244c  mov r6,r28
ram:0005244e  ld.w 0x4[r28],r26
ram:00052452  mov r7,r25
ram:00052454  zxh r25
ram:00052456  mov 0x0,r27
ram:00052458  addi -0x1,r26,r29
ram:0005245c  br 0x0005246e
ram:0005245e  LAB_ram_0005245e: mov r28,r6
ram:00052460  mov r29,r7
ram:00052462  jarl 0x00052232,lp
ram:00052466  cmp r0,r10
ram:00052468  be 0x0005247a
ram:0005246a  add 0x1,r27
ram:0005246c  add -0x1,r29
ram:0005246e  LAB_ram_0005246e: cmp r0,r29
ram:00052470  blt 0x0005247a
ram:00052472  mov r26,r16
ram:00052474  sub r25,r16
ram:00052476  cmp r16,r29
ram:00052478  bge 0x0005245e
ram:0005247a  LAB_ram_0005247a: ld.w 0x4[r28],r15
ram:0005247e  sub r27,r15
ram:00052480  st.w r15,0x4[r28]
ram:00052484  ld.w 0x10[sp],r25
ram:00052488  ld.w 0xc[sp],r26
ram:0005248c  ld.w 0x8[sp],r27
ram:00052490  ld.w 0x4[sp],r28
ram:00052494  ld.w 0x0[sp],r29
ram:00052498  ld.w 0x14[sp],lp
ram:0005249c  addi 0x18,sp,sp
ram:000524a0  jmp [lp]
*/
