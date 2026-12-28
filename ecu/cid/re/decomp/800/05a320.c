// CGraphicalScale_SyncAttr @ ram:0005a320  (164 bytes)

void CGraphicalScale_SyncAttr(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  uVar2 = CCtrl_IsSelectable();
  *(undefined1 *)(param_1 + 0x11a) = uVar2;
  uVar2 = CCtrl_IsSelectable(param_1);
  cVar1 = *(char *)(param_1 + 0x69);
  *(undefined1 *)(param_1 + 0x1e6) = uVar2;
  *(char *)(param_1 + 0x1e5) = cVar1;
  *(char *)(param_1 + 0x119) = cVar1;
  if (cVar1 == '\0') {
    (**(code **)(*(int *)(param_1 + 0xdc) + 0x14))
              ((int)*(short *)(*(int *)(param_1 + 0xdc) + 0x10) + param_1 + 0xb0);
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x14))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x10));
  }
  else {
    (**(code **)(*(int *)(param_1 + 0xdc) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0xdc) + 0x18) + param_1 + 0xb0);
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x1c))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x18));
  }
  return;
}


/* ---- disassembly ----
ram:0005a320  add -0x8,sp
ram:0005a322  st.w lp,0x4[sp]
ram:0005a326  st.w r29,0x0[sp]
ram:0005a32a  mov r6,r29
ram:0005a32c  jarl 0x0004a82e,lp
ram:0005a330  st.b r10,0x11a[r29]
ram:0005a334  mov r29,r6
ram:0005a336  jarl 0x0004a82e,lp
ram:0005a33a  ld.bu 0x69[r29],r17
ram:0005a33e  st.b r10,0x1e6[r29]
ram:0005a342  movea 0xb0,r29,r14
ram:0005a346  st.b r17,0x1e5[r29]
ram:0005a34a  st.b r17,0x119[r29]
ram:0005a34e  cmp r0,r17
ram:0005a350  be 0x0005a386
ram:0005a352  ld.w 0xdc[r29],r12
ram:0005a356  ld.h 0x18[r12],r15
ram:0005a35a  ld.w 0x1c[r12],r13
ram:0005a35e  mov 0x5a36a,lp
ram:0005a364  mov r15,r6
ram:0005a366  add r14,r6
ram:0005a368  jmp [r13]
ram:0005a36a  ld.w 0x1a8[r29],r12
ram:0005a36e  ld.h 0x18[r12],r11
ram:0005a372  ld.w 0x1c[r12],r17
ram:0005a376  movea 0x17c,r29,r6
ram:0005a37a  mov 0x5a384,lp
ram:0005a380  add r11,r6
ram:0005a382  jmp [r17]
ram:0005a384  br 0x0005a3b8
ram:0005a386  LAB_ram_0005a386: ld.w 0xdc[r29],r12
ram:0005a38a  ld.h 0x10[r12],r15
ram:0005a38e  ld.w 0x14[r12],r13
ram:0005a392  mov 0x5a39e,lp
ram:0005a398  mov r15,r6
ram:0005a39a  add r14,r6
ram:0005a39c  jmp [r13]
ram:0005a39e  ld.w 0x1a8[r29],r12
ram:0005a3a2  ld.h 0x10[r12],r11
ram:0005a3a6  ld.w 0x14[r12],r17
ram:0005a3aa  movea 0x17c,r29,r6
ram:0005a3ae  mov 0x5a3b8,lp
ram:0005a3b4  add r11,r6
ram:0005a3b6  jmp [r17]
ram:0005a3b8  LAB_ram_0005a3b8: ld.w 0x0[sp],r29
ram:0005a3bc  ld.w 0x4[sp],lp
ram:0005a3c0  add 0x8,sp
ram:0005a3c2  jmp [lp]
*/
