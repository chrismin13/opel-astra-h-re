// CGraphicalScale3_SyncAttr @ ram:0005a3c4  (104 bytes)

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
ram:0005a3c4  add -0x8,sp
ram:0005a3c6  st.w lp,0x4[sp]
ram:0005a3ca  st.w r29,0x0[sp]
ram:0005a3ce  mov r6,r29
ram:0005a3d0  jarl 0x0005a320,lp
ram:0005a3d4  mov r29,r6
ram:0005a3d6  jarl 0x0004a82e,lp
ram:0005a3da  ld.bu 0x69[r29],r17
ram:0005a3de  st.b r10,0x2b6[r29]
ram:0005a3e2  cmp r0,r17
ram:0005a3e4  st.b r17,0x2b5[r29]
ram:0005a3e8  be 0x0005a406
ram:0005a3ea  ld.w 0x278[r29],r10
ram:0005a3ee  ld.h 0x18[r10],r15
ram:0005a3f2  ld.w 0x1c[r10],r13
ram:0005a3f6  movea 0x24c,r29,r6
ram:0005a3fa  mov 0x5a404,lp
ram:0005a400  add r15,r6
ram:0005a402  jmp [r13]
ram:0005a404  br 0x0005a420
ram:0005a406  LAB_ram_0005a406: ld.w 0x278[r29],r12
ram:0005a40a  ld.h 0x10[r12],r11
ram:0005a40e  ld.w 0x14[r12],r17
ram:0005a412  movea 0x24c,r29,r6
ram:0005a416  mov 0x5a420,lp
ram:0005a41c  add r11,r6
ram:0005a41e  jmp [r17]
ram:0005a420  LAB_ram_0005a420: ld.w 0x0[sp],r29
ram:0005a424  ld.w 0x4[sp],lp
ram:0005a428  add 0x8,sp
ram:0005a42a  jmp [lp]
*/
