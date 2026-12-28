// ListView_ScrollDown @ ram:000523ae  (130 bytes)

void ListView_ScrollDown(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) + -2;
  if (*(char *)(param_1 + 0x12) != '\0') {
    iVar4 = *(int *)(param_1 + 4);
  }
  iVar2 = 0;
  iVar3 = iVar4;
  while ((iVar3 = iVar3 + 1, iVar3 <= (int)((param_2 & 0xffff) + iVar4) &&
         (iVar1 = ListView_Loaded(param_1,iVar3), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  return;
}


/* ---- disassembly ----
ram:000523ae  addi -0x18,sp,sp
ram:000523b2  st.w lp,0x14[sp]
ram:000523b6  st.w r25,0x10[sp]
ram:000523ba  st.w r26,0xc[sp]
ram:000523be  st.w r27,0x8[sp]
ram:000523c2  st.w r28,0x4[sp]
ram:000523c6  st.w r29,0x0[sp]
ram:000523ca  mov r6,r29
ram:000523cc  ld.w 0xc[r29],r17
ram:000523d0  ld.w 0x4[r29],r10
ram:000523d4  ld.bu 0x12[r29],r16
ram:000523d8  mov r7,r25
ram:000523da  add r10,r17
ram:000523dc  addi -0x2,r17,r28
ram:000523e0  zxh r25
ram:000523e2  cmp r0,r16
ram:000523e4  be 0x000523e8
ram:000523e6  mov r10,r28
ram:000523e8  LAB_ram_000523e8: mov 0x0,r26
ram:000523ea  addi 0x1,r28,r27
ram:000523ee  br 0x00052400
ram:000523f0  LAB_ram_000523f0: mov r29,r6
ram:000523f2  mov r27,r7
ram:000523f4  jarl 0x00052232,lp
ram:000523f8  cmp r0,r10
ram:000523fa  be 0x00052408
ram:000523fc  add 0x1,r26
ram:000523fe  add 0x1,r27
ram:00052400  LAB_ram_00052400: mov r25,r15
ram:00052402  add r28,r15
ram:00052404  cmp r15,r27
ram:00052406  ble 0x000523f0
ram:00052408  LAB_ram_00052408: ld.w 0x4[r29],r13
ram:0005240c  add r26,r13
ram:0005240e  st.w r13,0x4[r29]
ram:00052412  ld.w 0x10[sp],r25
ram:00052416  ld.w 0xc[sp],r26
ram:0005241a  ld.w 0x8[sp],r27
ram:0005241e  ld.w 0x4[sp],r28
ram:00052422  ld.w 0x0[sp],r29
ram:00052426  ld.w 0x14[sp],lp
ram:0005242a  addi 0x18,sp,sp
ram:0005242e  jmp [lp]
*/
