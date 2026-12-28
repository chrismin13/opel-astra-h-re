// CListWindow_HandleTextItem @ ram:00061830  (140 bytes)

undefined1
CListWindow_HandleTextItem(undefined4 param_1,undefined1 *param_2,short param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar3 = CListWindow_Text(param_1,uVar1);
  uVar2 = 0;
  iVar4 = CListWindow_CreateText(param_1,iVar3);
  if (iVar4 != 0) {
    uVar2 = CCtrl_HandleItem(iVar3 + 0x14,param_2 + 1,param_3 + -1,param_4,uVar1);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00061830  addi -0x24,sp,sp
ram:00061834  st.w lp,0x20[sp]
ram:00061838  st.w r27,0xc[sp]
ram:0006183c  mov r8,r27
ram:0006183e  st.w r23,0x1c[sp]
ram:00061842  st.w r24,0x18[sp]
ram:00061846  st.w r25,0x14[sp]
ram:0006184a  st.w r26,0x10[sp]
ram:0006184e  st.w r29,0x4[sp]
ram:00061852  st.w r28,0x8[sp]
ram:00061856  mov r7,r28
ram:00061858  ld.bu 0x0[r28],r26
ram:0006185c  zxh r27
ram:0006185e  mov r9,r23
ram:00061860  mov r6,r24
ram:00061862  mov r26,r7
ram:00061864  jarl 0x00060f7a,lp
ram:00061868  mov 0x0,r29
ram:0006186a  mov r24,r6
ram:0006186c  mov r10,r25
ram:0006186e  mov r25,r7
ram:00061870  jarl 0x00060fb0,lp
ram:00061874  cmp r0,r10
ram:00061876  be 0x00061894
ram:00061878  movea 0x14,r25,r6
ram:0006187c  addi 0x1,r28,r7
ram:00061880  addi -0x1,r27,r8
ram:00061884  zxh r8
ram:00061886  mov r23,r9
ram:00061888  st.w r26,0x0[sp]
ram:0006188c  jarl 0x0004a842,lp
ram:00061890  mov r10,r29
ram:00061892  zxb r29
ram:00061894  LAB_ram_00061894: mov r29,r10
ram:00061896  ld.w 0x1c[sp],r23
ram:0006189a  ld.w 0x18[sp],r24
ram:0006189e  ld.w 0x14[sp],r25
ram:000618a2  ld.w 0x10[sp],r26
ram:000618a6  ld.w 0xc[sp],r27
ram:000618aa  ld.w 0x8[sp],r28
ram:000618ae  ld.w 0x4[sp],r29
ram:000618b2  ld.w 0x20[sp],lp
ram:000618b6  addi 0x24,sp,sp
ram:000618ba  jmp [lp]
*/
