// CGraphicalScale3_UpdateText @ ram:0005a620  (70 bytes)

void CGraphicalScale3_UpdateText(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = CScale_FormatValue(param_1 + 0x7c,(int)*(short *)(param_1 + 0x7e),auStack_1c,10);
  CItem_SetText_copy(param_1 + 0x24c,auStack_1c,uVar1);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
  CGraphicalScale_SyncBit0(param_1);
  return;
}


/* ---- disassembly ----
ram:0005a620  addi -0x1c,sp,sp
ram:0005a624  st.w lp,0x18[sp]
ram:0005a628  st.w r29,0x14[sp]
ram:0005a62c  mov r6,r29
ram:0005a62e  ld.h 0x7e[r29],r7
ram:0005a632  movea 0x7c,r29,r6
ram:0005a636  mov sp,r8
ram:0005a638  mov 0xa,r9
ram:0005a63a  jarl 0x0005a42c,lp
ram:0005a63e  movea 0x24c,r29,r6
ram:0005a642  mov r10,r8
ram:0005a644  mov sp,r7
ram:0005a646  jarl 0x0005fe38,lp
ram:0005a64a  ld.w 0x6c[r29],r10
ram:0005a64e  mov r29,r6
ram:0005a650  st.w r10,0x2b8[r29]
ram:0005a654  jarl 0x0005a612,lp
ram:0005a658  ld.w 0x18[sp],lp
ram:0005a65c  ld.w 0x14[sp],r29
ram:0005a660  addi 0x1c,sp,sp
ram:0005a664  jmp [lp]
*/
