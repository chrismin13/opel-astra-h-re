// CGraphicalScale_dtor @ ram:0005ac3c  (114 bytes)

/* takes the object apart */

void CGraphicalScale_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca694;
    *(undefined4 *)(param_1 + 0x94) = 0;
    CScaleText_dtor(param_1 + 0x17c,2);
    CScaleText_dtor(param_1 + 0xb0,2);
    CScaleData_dtor(param_1 + 0x7c,2);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7f18;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ac3c  add -0xc,sp
ram:0005ac3e  st.w lp,0x8[sp]
ram:0005ac42  st.w r28,0x4[sp]
ram:0005ac46  st.w r29,0x0[sp]
ram:0005ac4a  mov r6,r29
ram:0005ac4c  mov r7,r28
ram:0005ac4e  cmp r0,r29
ram:0005ac50  be 0x0005ac9e
ram:0005ac52  mov 0xca694,r17
ram:0005ac58  st.w r17,0x2c[r29]
ram:0005ac5c  st.w r0,0x94[r29]
ram:0005ac60  movea 0x17c,r29,r6
ram:0005ac64  mov 0x2,r7
ram:0005ac66  jarl 0x0005abf8,lp
ram:0005ac6a  movea 0xb0,r29,r6
ram:0005ac6e  mov 0x2,r7
ram:0005ac70  jarl 0x0005abf8,lp
ram:0005ac74  movea 0x7c,r29,r6
ram:0005ac78  mov 0x2,r7
ram:0005ac7a  jarl 0x0005ac2e,lp
ram:0005ac7e  mov 0xc7f18,r16
ram:0005ac84  st.w r16,0x2c[r29]
ram:0005ac88  st.w r0,0x78[r29]
ram:0005ac8c  mov r29,r6
ram:0005ac8e  mov 0x0,r7
ram:0005ac90  jarl 0x00067af8,lp
ram:0005ac94  shr 0x1,r28
ram:0005ac96  bnc 0x0005ac9e
ram:0005ac98  mov r29,r6
ram:0005ac9a  jarl 0x000b0c1e,lp
ram:0005ac9e  LAB_ram_0005ac9e: ld.w 0x4[sp],r28
ram:0005aca2  ld.w 0x0[sp],r29
ram:0005aca6  ld.w 0x8[sp],lp
ram:0005acaa  add 0xc,sp
ram:0005acac  jmp [lp]
*/
