// CMainItem_ctor @ ram:0008f72c  (102 bytes)

/* Constructor */

undefined4 * CMainItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainItemBase_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008f72c  add -0x4,sp
ram:0008f72e  st.w lp,0x0[sp]
ram:0008f732  cmp r0,r6
ram:0008f734  bne 0x0008f746
ram:0008f736  movea 0x10,r0,r6
ram:0008f73a  jarl 0x000afbec,lp
ram:0008f73e  mov r10,r11
ram:0008f740  mov r11,r6
ram:0008f742  cmp r0,r6
ram:0008f744  be 0x0008f786
ram:0008f746  LAB_ram_0008f746: mov 0xd4834,r17
ram:0008f74c  st.w r17,0x0[r6]
ram:0008f750  mov 0xd42b0,r16
ram:0008f756  st.w r16,0x0[r6]
ram:0008f75a  st.b r0,0x4[r6]
ram:0008f75e  st.b r0,0x5[r6]
ram:0008f762  st.h r0,0x6[r6]
ram:0008f766  mov 0x1,r15
ram:0008f768  st.b r15,0x8[r6]
ram:0008f76c  mov 0xd42f0,r14
ram:0008f772  st.w r14,0x0[r6]
ram:0008f776  st.b r0,0xc[r6]
ram:0008f77a  movea 0xc,r6,r12
ram:0008f77e  addi 0x1,r12,r13
ram:0008f782  st.b r0,0x0[r13]
ram:0008f786  LAB_ram_0008f786: mov r6,r11
ram:0008f788  mov r11,r10
ram:0008f78a  ld.w 0x0[sp],lp
ram:0008f78e  add 0x4,sp
ram:0008f790  jmp [lp]
*/
