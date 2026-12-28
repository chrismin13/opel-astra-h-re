// CPopupCtrlPanel_Create @ ram:00058438  (124 bytes)

/* places the window: x, y, w, h, flags, parent */

void CPopupCtrlPanel_Create(int param_1)

{
  short *psVar1;
  
  psVar1 = (short *)Tpl_PopupFrame(&g_template_db,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,(int)*psVar1,(int)psVar1[1],
             psVar1[2],psVar1[3],0,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00058438  addi -0x14,sp,sp
ram:0005843c  st.w lp,0x10[sp]
ram:00058440  st.w r29,0xc[sp]
ram:00058444  mov r6,r29
ram:00058446  mov 0x10a9004,r6
ram:0005844c  mov 0x1,r7
ram:0005844e  jarl 0x0005d3f6,lp
ram:00058452  mov r10,r11
ram:00058454  ld.w 0x2c[r29],r10
ram:00058458  ld.h 0x0[r11],r15
ram:0005845c  ld.hu 0x6[r11],r12
ram:00058460  ld.h 0x2[r11],r14
ram:00058464  ld.h 0x50[r10],r16
ram:00058468  mov r15,r7
ram:0005846a  ld.hu 0x4[r11],r13
ram:0005846e  mov r16,r6
ram:00058470  add r29,r6
ram:00058472  st.w r12,0x0[sp]
ram:00058476  st.w r0,0x4[sp]
ram:0005847a  st.w r0,0x8[sp]
ram:0005847e  ld.w 0x54[r10],r11
ram:00058482  mov r14,r8
ram:00058484  mov r13,r9
ram:00058486  mov 0x5848e,lp
ram:0005848c  jmp [r11]
ram:0005848e  ld.w 0x2c[r29],r10
ram:00058492  ld.h 0x18[r10],r17
ram:00058496  ld.w 0x1c[r10],r16
ram:0005849a  mov 0x584a6,lp
ram:000584a0  mov r17,r6
ram:000584a2  add r29,r6
ram:000584a4  jmp [r16]
ram:000584a6  ld.w 0xc[sp],r29
ram:000584aa  ld.w 0x10[sp],lp
ram:000584ae  addi 0x14,sp,sp
ram:000584b2  jmp [lp]
*/
