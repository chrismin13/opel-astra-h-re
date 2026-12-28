// ListView_ScrollUp @ ram:0005230e  (114 bytes)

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
ram:0005230e  addi -0x18,sp,sp
ram:00052312  st.w lp,0x14[sp]
ram:00052316  st.w r25,0x10[sp]
ram:0005231a  st.w r26,0xc[sp]
ram:0005231e  st.w r27,0x8[sp]
ram:00052322  st.w r29,0x0[sp]
ram:00052326  st.w r28,0x4[sp]
ram:0005232a  mov r6,r28
ram:0005232c  ld.w 0x4[r28],r26
ram:00052330  mov r7,r25
ram:00052332  zxh r25
ram:00052334  mov 0x0,r27
ram:00052336  addi -0x1,r26,r29
ram:0005233a  br 0x0005234c
ram:0005233c  LAB_ram_0005233c: mov r28,r6
ram:0005233e  mov r29,r7
ram:00052340  jarl 0x00052110,lp
ram:00052344  cmp r0,r10
ram:00052346  be 0x00052358
ram:00052348  add 0x1,r27
ram:0005234a  add -0x1,r29
ram:0005234c  LAB_ram_0005234c: cmp r0,r29
ram:0005234e  blt 0x00052358
ram:00052350  mov r26,r16
ram:00052352  sub r25,r16
ram:00052354  cmp r16,r29
ram:00052356  bge 0x0005233c
ram:00052358  LAB_ram_00052358: ld.w 0x4[r28],r15
ram:0005235c  sub r27,r15
ram:0005235e  st.w r15,0x4[r28]
ram:00052362  ld.w 0x10[sp],r25
ram:00052366  ld.w 0xc[sp],r26
ram:0005236a  ld.w 0x8[sp],r27
ram:0005236e  ld.w 0x4[sp],r28
ram:00052372  ld.w 0x0[sp],r29
ram:00052376  ld.w 0x14[sp],lp
ram:0005237a  addi 0x18,sp,sp
ram:0005237e  jmp [lp]
*/
