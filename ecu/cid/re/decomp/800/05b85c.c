// CScaleItem_UpdateText @ ram:0005b85c  (54 bytes)

void CScaleItem_UpdateText(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = CScale_FormatValue(param_1 + 0xd8,(int)*(short *)(param_1 + 0xda),auStack_1c,10);
  CItem_SetText_copy(param_1,auStack_1c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0005b85c  addi -0x1c,sp,sp
ram:0005b860  st.w lp,0x18[sp]
ram:0005b864  st.w r29,0x14[sp]
ram:0005b868  mov r6,r29
ram:0005b86a  ld.h 0xda[r29],r7
ram:0005b86e  movea 0xd8,r29,r6
ram:0005b872  mov sp,r8
ram:0005b874  mov 0xa,r9
ram:0005b876  jarl 0x0005a42c,lp
ram:0005b87a  mov r29,r6
ram:0005b87c  mov r10,r8
ram:0005b87e  mov sp,r7
ram:0005b880  jarl 0x0005fe38,lp
ram:0005b884  ld.w 0x14[sp],r29
ram:0005b888  ld.w 0x18[sp],lp
ram:0005b88c  addi 0x1c,sp,sp
ram:0005b890  jmp [lp]
*/
