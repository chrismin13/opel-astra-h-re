// FUN_ram_00054818 @ ram:00054818  (114 bytes)

void FUN_ram_00054818(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = 0;
  iVar4 = iVar2;
  while (((iVar4 = iVar4 + -1, -1 < iVar4 && ((int)(iVar2 - (param_2 & 0xffff)) <= iVar4)) &&
         (iVar1 = FUN_ram_0005461a(param_1,iVar4), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar3;
  return;
}


/* ---- disassembly ----
ram:00054818  addi -0x18,sp,sp
ram:0005481c  st.w lp,0x14[sp]
ram:00054820  st.w r25,0x10[sp]
ram:00054824  st.w r26,0xc[sp]
ram:00054828  st.w r27,0x8[sp]
ram:0005482c  st.w r29,0x0[sp]
ram:00054830  st.w r28,0x4[sp]
ram:00054834  mov r6,r28
ram:00054836  ld.w 0x4[r28],r26
ram:0005483a  mov r7,r25
ram:0005483c  zxh r25
ram:0005483e  mov 0x0,r27
ram:00054840  addi -0x1,r26,r29
ram:00054844  br 0x00054856
ram:00054846  LAB_ram_00054846: mov r28,r6
ram:00054848  mov r29,r7
ram:0005484a  jarl 0x0005461a,lp
ram:0005484e  cmp r0,r10
ram:00054850  be 0x00054862
ram:00054852  add 0x1,r27
ram:00054854  add -0x1,r29
ram:00054856  LAB_ram_00054856: cmp r0,r29
ram:00054858  blt 0x00054862
ram:0005485a  mov r26,r16
ram:0005485c  sub r25,r16
ram:0005485e  cmp r16,r29
ram:00054860  bge 0x00054846
ram:00054862  LAB_ram_00054862: ld.w 0x4[r28],r15
ram:00054866  sub r27,r15
ram:00054868  st.w r15,0x4[r28]
ram:0005486c  ld.w 0x10[sp],r25
ram:00054870  ld.w 0xc[sp],r26
ram:00054874  ld.w 0x8[sp],r27
ram:00054878  ld.w 0x4[sp],r28
ram:0005487c  ld.w 0x0[sp],r29
ram:00054880  ld.w 0x14[sp],lp
ram:00054884  addi 0x18,sp,sp
ram:00054888  jmp [lp]
*/
