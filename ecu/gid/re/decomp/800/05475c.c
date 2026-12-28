// FUN_ram_0005475c @ ram:0005475c  (130 bytes)

void FUN_ram_0005475c(int param_1,uint param_2)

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
         (iVar1 = FUN_ram_000545e0(param_1,iVar3), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  return;
}


/* ---- disassembly ----
ram:0005475c  addi -0x18,sp,sp
ram:00054760  st.w lp,0x14[sp]
ram:00054764  st.w r25,0x10[sp]
ram:00054768  st.w r26,0xc[sp]
ram:0005476c  st.w r27,0x8[sp]
ram:00054770  st.w r28,0x4[sp]
ram:00054774  st.w r29,0x0[sp]
ram:00054778  mov r6,r29
ram:0005477a  ld.w 0xc[r29],r17
ram:0005477e  ld.w 0x4[r29],r10
ram:00054782  ld.bu 0x12[r29],r16
ram:00054786  mov r7,r25
ram:00054788  add r10,r17
ram:0005478a  addi -0x2,r17,r28
ram:0005478e  zxh r25
ram:00054790  cmp r0,r16
ram:00054792  be 0x00054796
ram:00054794  mov r10,r28
ram:00054796  LAB_ram_00054796: mov 0x0,r26
ram:00054798  addi 0x1,r28,r27
ram:0005479c  br 0x000547ae
ram:0005479e  LAB_ram_0005479e: mov r29,r6
ram:000547a0  mov r27,r7
ram:000547a2  jarl 0x000545e0,lp
ram:000547a6  cmp r0,r10
ram:000547a8  be 0x000547b6
ram:000547aa  add 0x1,r26
ram:000547ac  add 0x1,r27
ram:000547ae  LAB_ram_000547ae: mov r25,r15
ram:000547b0  add r28,r15
ram:000547b2  cmp r15,r27
ram:000547b4  ble 0x0005479e
ram:000547b6  LAB_ram_000547b6: ld.w 0x4[r29],r13
ram:000547ba  add r26,r13
ram:000547bc  st.w r13,0x4[r29]
ram:000547c0  ld.w 0x10[sp],r25
ram:000547c4  ld.w 0xc[sp],r26
ram:000547c8  ld.w 0x8[sp],r27
ram:000547cc  ld.w 0x4[sp],r28
ram:000547d0  ld.w 0x0[sp],r29
ram:000547d4  ld.w 0x14[sp],lp
ram:000547d8  addi 0x18,sp,sp
ram:000547dc  jmp [lp]
*/
