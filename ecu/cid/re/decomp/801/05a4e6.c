// CGraphicalScale3_SyncAttr @ ram:0005a4e6  (104 bytes)

void CGraphicalScale3_SyncAttr(int param_1)

{
  undefined1 uVar1;
  
  CGraphicalScale_SyncAttr();
  uVar1 = CCtrl_IsSelectable(param_1);
  *(undefined1 *)(param_1 + 0x2b6) = uVar1;
  *(char *)(param_1 + 0x2b5) = *(char *)(param_1 + 0x69);
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*(int *)(param_1 + 0x278) + 0x14))
              (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x10));
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x278) + 0x1c))
              (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x18));
  }
  return;
}


/* ---- disassembly ----
ram:0005a4e6  add -0x8,sp
ram:0005a4e8  st.w lp,0x4[sp]
ram:0005a4ec  st.w r29,0x0[sp]
ram:0005a4f0  mov r6,r29
ram:0005a4f2  jarl 0x0005a442,lp
ram:0005a4f6  mov r29,r6
ram:0005a4f8  jarl 0x0004a938,lp
ram:0005a4fc  ld.bu 0x69[r29],r17
ram:0005a500  st.b r10,0x2b6[r29]
ram:0005a504  cmp r0,r17
ram:0005a506  st.b r17,0x2b5[r29]
ram:0005a50a  be 0x0005a528
ram:0005a50c  ld.w 0x278[r29],r10
ram:0005a510  ld.h 0x18[r10],r15
ram:0005a514  ld.w 0x1c[r10],r13
ram:0005a518  movea 0x24c,r29,r6
ram:0005a51c  mov 0x5a526,lp
ram:0005a522  add r15,r6
ram:0005a524  jmp [r13]
ram:0005a526  br 0x0005a542
ram:0005a528  LAB_ram_0005a528: ld.w 0x278[r29],r12
ram:0005a52c  ld.h 0x10[r12],r11
ram:0005a530  ld.w 0x14[r12],r17
ram:0005a534  movea 0x24c,r29,r6
ram:0005a538  mov 0x5a542,lp
ram:0005a53e  add r11,r6
ram:0005a540  jmp [r17]
ram:0005a542  LAB_ram_0005a542: ld.w 0x0[sp],r29
ram:0005a546  ld.w 0x4[sp],lp
ram:0005a54a  add 0x8,sp
ram:0005a54c  jmp [lp]
*/
