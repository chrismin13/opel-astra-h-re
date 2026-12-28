// CTimerOptPage_BuildUpdate @ ram:00083230  (152 bytes)

/* Marks the active mode on opening */

undefined2 CTimerOptPage_BuildUpdate(int *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1);
    iVar2 = FuBC_get();
    param_1[0xff] = *(int *)(iVar2 + 0x247c);
    CTimerOptPage_SetMode(param_1,param_1[0xff] + 6U & 0xff);
  }
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00083230  addi -0x14,sp,sp
ram:00083234  st.w lp,0x10[sp]
ram:00083238  st.w r26,0xc[sp]
ram:0008323c  st.w r27,0x8[sp]
ram:00083240  st.w r28,0x4[sp]
ram:00083244  st.w r29,0x0[sp]
ram:00083248  mov r6,r29
ram:0008324a  mov r7,r27
ram:0008324c  mov r8,r28
ram:0008324e  zxb r28
ram:00083250  mov r9,r26
ram:00083252  cmp 0x1,r27
ram:00083254  bne 0x0008329a
ram:00083256  ld.w 0x0[r29],r10
ram:0008325a  addi 0x40,r10,r10
ram:0008325e  ld.h 0x0[r10],r16
ram:00083262  mov r16,r17
ram:00083264  add r29,r17
ram:00083266  mov r17,r6
ram:00083268  ld.w 0x4[r10],r15
ram:0008326c  mov 0x83274,lp
ram:00083272  jmp [r15]
ram:00083274  jarl 0x00071dc2,lp
ram:00083278  movea 0x1e44,r10,r10
ram:0008327c  ld.w 0x638[r10],r14
ram:00083280  st.w r14,0x3fc[r29]
ram:00083284  mov r29,r6
ram:00083286  ld.w 0x3fc[r29],r12
ram:0008328a  addi 0x6,r12,r13
ram:0008328e  mov r13,r11
ram:00083290  zxb r11
ram:00083292  mov r11,r10
ram:00083294  mov r10,r7
ram:00083296  jarl 0x0008334c,lp
ram:0008329a  LAB_ram_0008329a: mov r29,r6
ram:0008329c  mov r27,r7
ram:0008329e  mov r28,r17
ram:000832a0  mov r17,r8
ram:000832a2  mov r26,r9
ram:000832a4  jarl 0x0008dae6,lp
ram:000832a8  mov r10,r11
ram:000832aa  zxh r11
ram:000832ac  mov r11,r10
ram:000832ae  ld.w 0x10[sp],lp
ram:000832b2  ld.w 0x0[sp],r29
ram:000832b6  ld.w 0x4[sp],r28
ram:000832ba  ld.w 0x8[sp],r27
ram:000832be  ld.w 0xc[sp],r26
ram:000832c2  addi 0x14,sp,sp
ram:000832c6  jmp [lp]
*/
