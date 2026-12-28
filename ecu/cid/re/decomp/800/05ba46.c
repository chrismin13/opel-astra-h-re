// CScaleItem_dtor @ ram:0005ba46  (80 bytes)

/* copy of CGraphicalScale3_dtor (5ce96), same code */

void CScaleItem_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9640;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    CScaleData_dtor(param_1 + 0xd8,2);
    CMenuItem_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ba46  add -0xc,sp
ram:0005ba48  st.w lp,0x8[sp]
ram:0005ba4c  st.w r28,0x4[sp]
ram:0005ba50  st.w r29,0x0[sp]
ram:0005ba54  mov r6,r29
ram:0005ba56  mov r7,r28
ram:0005ba58  cmp r0,r29
ram:0005ba5a  be 0x0005ba86
ram:0005ba5c  mov 0xc9640,r17
ram:0005ba62  st.w r17,0x2c[r29]
ram:0005ba66  st.w r0,0xf0[r29]
ram:0005ba6a  movea 0xd8,r29,r6
ram:0005ba6e  mov 0x2,r7
ram:0005ba70  jarl 0x0005ab0c,lp
ram:0005ba74  mov r29,r6
ram:0005ba76  mov 0x0,r7
ram:0005ba78  jarl 0x0005f006,lp
ram:0005ba7c  shr 0x1,r28
ram:0005ba7e  bnc 0x0005ba86
ram:0005ba80  mov r29,r6
ram:0005ba82  jarl 0x000afd6e,lp
ram:0005ba86  LAB_ram_0005ba86: ld.w 0x4[sp],r28
ram:0005ba8a  ld.w 0x0[sp],r29
ram:0005ba8e  ld.w 0x8[sp],lp
ram:0005ba92  add 0xc,sp
ram:0005ba94  jmp [lp]
*/
