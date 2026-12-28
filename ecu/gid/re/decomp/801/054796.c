// FUN_ram_00054796 @ ram:00054796  (130 bytes)

void FUN_ram_00054796(int param_1,uint param_2)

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
         (iVar1 = FUN_ram_0005461a(param_1,iVar3), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  return;
}


/* ---- disassembly ----
ram:00054796  addi -0x18,sp,sp
ram:0005479a  st.w lp,0x14[sp]
ram:0005479e  st.w r25,0x10[sp]
ram:000547a2  st.w r26,0xc[sp]
ram:000547a6  st.w r27,0x8[sp]
ram:000547aa  st.w r28,0x4[sp]
ram:000547ae  st.w r29,0x0[sp]
ram:000547b2  mov r6,r29
ram:000547b4  ld.w 0xc[r29],r17
ram:000547b8  ld.w 0x4[r29],r10
ram:000547bc  ld.bu 0x12[r29],r16
ram:000547c0  mov r7,r25
ram:000547c2  add r10,r17
ram:000547c4  addi -0x2,r17,r28
ram:000547c8  zxh r25
ram:000547ca  cmp r0,r16
ram:000547cc  be 0x000547d0
ram:000547ce  mov r10,r28
ram:000547d0  LAB_ram_000547d0: mov 0x0,r26
ram:000547d2  addi 0x1,r28,r27
ram:000547d6  br 0x000547e8
ram:000547d8  LAB_ram_000547d8: mov r29,r6
ram:000547da  mov r27,r7
ram:000547dc  jarl 0x0005461a,lp
ram:000547e0  cmp r0,r10
ram:000547e2  be 0x000547f0
ram:000547e4  add 0x1,r26
ram:000547e6  add 0x1,r27
ram:000547e8  LAB_ram_000547e8: mov r25,r15
ram:000547ea  add r28,r15
ram:000547ec  cmp r15,r27
ram:000547ee  ble 0x000547d8
ram:000547f0  LAB_ram_000547f0: ld.w 0x4[r29],r13
ram:000547f4  add r26,r13
ram:000547f6  st.w r13,0x4[r29]
ram:000547fa  ld.w 0x10[sp],r25
ram:000547fe  ld.w 0xc[sp],r26
ram:00054802  ld.w 0x8[sp],r27
ram:00054806  ld.w 0x4[sp],r28
ram:0005480a  ld.w 0x0[sp],r29
ram:0005480e  ld.w 0x14[sp],lp
ram:00054812  addi 0x18,sp,sp
ram:00054816  jmp [lp]
*/
