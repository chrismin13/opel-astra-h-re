// CGraphicalScale_SyncAttr @ ram:0005a442  (164 bytes)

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
ram:0005a442  add -0x8,sp
ram:0005a444  st.w lp,0x4[sp]
ram:0005a448  st.w r29,0x0[sp]
ram:0005a44c  mov r6,r29
ram:0005a44e  jarl 0x0004a938,lp
ram:0005a452  st.b r10,0x11a[r29]
ram:0005a456  mov r29,r6
ram:0005a458  jarl 0x0004a938,lp
ram:0005a45c  ld.bu 0x69[r29],r17
ram:0005a460  st.b r10,0x1e6[r29]
ram:0005a464  movea 0xb0,r29,r14
ram:0005a468  st.b r17,0x1e5[r29]
ram:0005a46c  st.b r17,0x119[r29]
ram:0005a470  cmp r0,r17
ram:0005a472  be 0x0005a4a8
ram:0005a474  ld.w 0xdc[r29],r12
ram:0005a478  ld.h 0x18[r12],r15
ram:0005a47c  ld.w 0x1c[r12],r13
ram:0005a480  mov 0x5a48c,lp
ram:0005a486  mov r15,r6
ram:0005a488  add r14,r6
ram:0005a48a  jmp [r13]
ram:0005a48c  ld.w 0x1a8[r29],r12
ram:0005a490  ld.h 0x18[r12],r11
ram:0005a494  ld.w 0x1c[r12],r17
ram:0005a498  movea 0x17c,r29,r6
ram:0005a49c  mov 0x5a4a6,lp
ram:0005a4a2  add r11,r6
ram:0005a4a4  jmp [r17]
ram:0005a4a6  br 0x0005a4da
ram:0005a4a8  LAB_ram_0005a4a8: ld.w 0xdc[r29],r12
ram:0005a4ac  ld.h 0x10[r12],r15
ram:0005a4b0  ld.w 0x14[r12],r13
ram:0005a4b4  mov 0x5a4c0,lp
ram:0005a4ba  mov r15,r6
ram:0005a4bc  add r14,r6
ram:0005a4be  jmp [r13]
ram:0005a4c0  ld.w 0x1a8[r29],r12
ram:0005a4c4  ld.h 0x10[r12],r11
ram:0005a4c8  ld.w 0x14[r12],r17
ram:0005a4cc  movea 0x17c,r29,r6
ram:0005a4d0  mov 0x5a4da,lp
ram:0005a4d6  add r11,r6
ram:0005a4d8  jmp [r17]
ram:0005a4da  LAB_ram_0005a4da: ld.w 0x0[sp],r29
ram:0005a4de  ld.w 0x4[sp],lp
ram:0005a4e2  add 0x8,sp
ram:0005a4e4  jmp [lp]
*/
