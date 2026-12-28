// CScaleItem_UpdateText @ ram:0005b97e  (54 bytes)

void CScaleItem_UpdateText(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_1c [20];
  
  uVar1 = CScale_FormatValue(param_1 + 0xd8,(int)*(short *)(param_1 + 0xda),auStack_1c,10);
  CItem_SetText_copy(param_1,auStack_1c,uVar1);
  return;
}


/* ---- disassembly ----
ram:0005b97e  addi -0x1c,sp,sp
ram:0005b982  st.w lp,0x18[sp]
ram:0005b986  st.w r29,0x14[sp]
ram:0005b98a  mov r6,r29
ram:0005b98c  ld.h 0xda[r29],r7
ram:0005b990  movea 0xd8,r29,r6
ram:0005b994  mov sp,r8
ram:0005b996  mov 0xa,r9
ram:0005b998  jarl 0x0005a54e,lp
ram:0005b99c  mov r29,r6
ram:0005b99e  mov r10,r8
ram:0005b9a0  mov sp,r7
ram:0005b9a2  jarl 0x0005ff5a,lp
ram:0005b9a6  ld.w 0x14[sp],r29
ram:0005b9aa  ld.w 0x18[sp],lp
ram:0005b9ae  addi 0x1c,sp,sp
ram:0005b9b2  jmp [lp]
*/
