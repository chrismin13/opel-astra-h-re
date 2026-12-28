// CPopupCtrlPanel_Create @ ram:0005855a  (124 bytes)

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
ram:0005855a  addi -0x14,sp,sp
ram:0005855e  st.w lp,0x10[sp]
ram:00058562  st.w r29,0xc[sp]
ram:00058566  mov r6,r29
ram:00058568  mov 0x10a9130,r6
ram:0005856e  mov 0x1,r7
ram:00058570  jarl 0x0005d518,lp
ram:00058574  mov r10,r11
ram:00058576  ld.w 0x2c[r29],r10
ram:0005857a  ld.h 0x0[r11],r15
ram:0005857e  ld.hu 0x6[r11],r12
ram:00058582  ld.h 0x2[r11],r14
ram:00058586  ld.h 0x50[r10],r16
ram:0005858a  mov r15,r7
ram:0005858c  ld.hu 0x4[r11],r13
ram:00058590  mov r16,r6
ram:00058592  add r29,r6
ram:00058594  st.w r12,0x0[sp]
ram:00058598  st.w r0,0x4[sp]
ram:0005859c  st.w r0,0x8[sp]
ram:000585a0  ld.w 0x54[r10],r11
ram:000585a4  mov r14,r8
ram:000585a6  mov r13,r9
ram:000585a8  mov 0x585b0,lp
ram:000585ae  jmp [r11]
ram:000585b0  ld.w 0x2c[r29],r10
ram:000585b4  ld.h 0x18[r10],r17
ram:000585b8  ld.w 0x1c[r10],r16
ram:000585bc  mov 0x585c8,lp
ram:000585c2  mov r17,r6
ram:000585c4  add r29,r6
ram:000585c6  jmp [r16]
ram:000585c8  ld.w 0xc[sp],r29
ram:000585cc  ld.w 0x10[sp],lp
ram:000585d0  addi 0x14,sp,sp
ram:000585d4  jmp [lp]
*/
