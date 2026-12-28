// CTestLineItem_ctor @ ram:0007ac5e  (86 bytes)

/* Text line item (one of five) */

undefined4 * CTestLineItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTestTextItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007ac5e  add -0x4,sp
ram:0007ac60  st.w lp,0x0[sp]
ram:0007ac64  cmp r0,r6
ram:0007ac66  bne 0x0007ac78
ram:0007ac68  movea 0x110,r0,r6
ram:0007ac6c  jarl 0x000afbec,lp
ram:0007ac70  mov r10,r11
ram:0007ac72  mov r11,r6
ram:0007ac74  cmp r0,r6
ram:0007ac76  be 0x0007aca8
ram:0007ac78  LAB_ram_0007ac78: mov 0xd0c50,r17
ram:0007ac7e  st.w r17,0x0[r6]
ram:0007ac82  mov 0xd42b0,r16
ram:0007ac88  st.w r16,0x0[r6]
ram:0007ac8c  st.b r0,0x4[r6]
ram:0007ac90  st.b r0,0x5[r6]
ram:0007ac94  st.h r0,0x6[r6]
ram:0007ac98  mov 0x1,r15
ram:0007ac9a  st.b r15,0x8[r6]
ram:0007ac9e  mov 0xd43b0,r14
ram:0007aca4  st.w r14,0x0[r6]
ram:0007aca8  LAB_ram_0007aca8: mov r6,r11
ram:0007acaa  mov r11,r10
ram:0007acac  ld.w 0x0[sp],lp
ram:0007acb0  add 0x4,sp
ram:0007acb2  jmp [lp]
*/
