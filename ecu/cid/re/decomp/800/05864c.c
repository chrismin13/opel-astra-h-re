// CPopupCtrlPanel_dtor @ ram:0005864c  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CPopupCtrlPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8ff0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    CCtrlPanel_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005864c  add -0xc,sp
ram:0005864e  st.w lp,0x8[sp]
ram:00058652  st.w r28,0x4[sp]
ram:00058656  st.w r29,0x0[sp]
ram:0005865a  mov r6,r29
ram:0005865c  mov r7,r28
ram:0005865e  cmp r0,r29
ram:00058660  be 0x00058680
ram:00058662  mov 0xc8ff0,r17
ram:00058668  st.w r17,0x2c[r29]
ram:0005866c  st.w r0,0x184[r29]
ram:00058670  mov 0x0,r7
ram:00058672  jarl 0x0004ca80,lp
ram:00058676  shr 0x1,r28
ram:00058678  bnc 0x00058680
ram:0005867a  mov r29,r6
ram:0005867c  jarl 0x000afd6e,lp
ram:00058680  LAB_ram_00058680: ld.w 0x4[sp],r28
ram:00058684  ld.w 0x0[sp],r29
ram:00058688  ld.w 0x8[sp],lp
ram:0005868c  add 0xc,sp
ram:0005868e  jmp [lp]
*/
