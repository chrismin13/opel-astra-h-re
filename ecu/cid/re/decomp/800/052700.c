// ListView_SetTop @ ram:00052700  (68 bytes)

void ListView_SetTop(int param_1,uint param_2)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  iVar1 = ListView_LastPos();
  if (iVar1 < (int)param_2) {
    param_2 = ListView_LastPos(param_1);
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}


/* ---- disassembly ----
ram:00052700  add -0x10,sp
ram:00052702  st.w lp,0xc[sp]
ram:00052706  st.w r27,0x8[sp]
ram:0005270a  st.w r28,0x4[sp]
ram:0005270e  st.w r29,0x0[sp]
ram:00052712  mov r7,r29
ram:00052714  zxh r29
ram:00052716  mov r6,r28
ram:00052718  jarl 0x000520ec,lp
ram:0005271c  cmp r10,r29
ram:0005271e  bgt 0x00052724
ram:00052720  mov r29,r10
ram:00052722  br 0x0005272a
ram:00052724  LAB_ram_00052724: mov r28,r6
ram:00052726  jarl 0x000520ec,lp
ram:0005272a  LAB_ram_0005272a: st.w r10,0x4[r28]
ram:0005272e  ld.w 0x8[sp],r27
ram:00052732  ld.w 0x4[sp],r28
ram:00052736  ld.w 0x0[sp],r29
ram:0005273a  ld.w 0xc[sp],lp
ram:0005273e  addi 0x10,sp,sp
ram:00052742  jmp [lp]
*/
