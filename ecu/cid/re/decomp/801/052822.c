// ListView_SetTop @ ram:00052822  (68 bytes)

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
ram:00052822  add -0x10,sp
ram:00052824  st.w lp,0xc[sp]
ram:00052828  st.w r27,0x8[sp]
ram:0005282c  st.w r28,0x4[sp]
ram:00052830  st.w r29,0x0[sp]
ram:00052834  mov r7,r29
ram:00052836  zxh r29
ram:00052838  mov r6,r28
ram:0005283a  jarl 0x0005220e,lp
ram:0005283e  cmp r10,r29
ram:00052840  bgt 0x00052846
ram:00052842  mov r29,r10
ram:00052844  br 0x0005284c
ram:00052846  LAB_ram_00052846: mov r28,r6
ram:00052848  jarl 0x0005220e,lp
ram:0005284c  LAB_ram_0005284c: st.w r10,0x4[r28]
ram:00052850  ld.w 0x8[sp],r27
ram:00052854  ld.w 0x4[sp],r28
ram:00052858  ld.w 0x0[sp],r29
ram:0005285c  ld.w 0xc[sp],lp
ram:00052860  addi 0x10,sp,sp
ram:00052864  jmp [lp]
*/
