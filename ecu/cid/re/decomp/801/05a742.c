// CGraphicalScale3_UpdateText @ ram:0005a742  (70 bytes)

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
ram:0005a742  addi -0x1c,sp,sp
ram:0005a746  st.w lp,0x18[sp]
ram:0005a74a  st.w r29,0x14[sp]
ram:0005a74e  mov r6,r29
ram:0005a750  ld.h 0x7e[r29],r7
ram:0005a754  movea 0x7c,r29,r6
ram:0005a758  mov sp,r8
ram:0005a75a  mov 0xa,r9
ram:0005a75c  jarl 0x0005a54e,lp
ram:0005a760  movea 0x24c,r29,r6
ram:0005a764  mov r10,r8
ram:0005a766  mov sp,r7
ram:0005a768  jarl 0x0005ff5a,lp
ram:0005a76c  ld.w 0x6c[r29],r10
ram:0005a770  mov r29,r6
ram:0005a772  st.w r10,0x2b8[r29]
ram:0005a776  jarl 0x0005a734,lp
ram:0005a77a  ld.w 0x18[sp],lp
ram:0005a77e  ld.w 0x14[sp],r29
ram:0005a782  addi 0x1c,sp,sp
ram:0005a786  jmp [lp]
*/
