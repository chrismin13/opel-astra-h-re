// CDistanceInput_ctor @ ram:00070570  (106 bytes)

/* Distance counter reader; inferred: read in the code, not tried in the emulator */

int CDistanceInput_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 4) = &CBcPopupItemBase_vt;
    memzero(param_1,1);
    *(undefined **)(param_1 + 4) = &CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 4) = &CCounterDistance_vt;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070570  add -0x8,sp
ram:00070572  st.w lp,0x4[sp]
ram:00070576  st.w r29,0x0[sp]
ram:0007057a  mov r6,r29
ram:0007057c  cmp r0,r29
ram:0007057e  bne 0x00070590
ram:00070580  movea 0x18,r0,r6
ram:00070584  jarl 0x000b0a9c,lp
ram:00070588  mov r10,r11
ram:0007058a  mov r11,r29
ram:0007058c  cmp r0,r29
ram:0007058e  be 0x000705ca
ram:00070590  LAB_ram_00070590: mov 0xcfe80,r17
ram:00070596  st.w r17,0x4[r29]
ram:0007059a  mov r29,r6
ram:0007059c  mov 0x1,r7
ram:0007059e  jarl 0x000b0b1a,lp
ram:000705a2  mov 0xcfeb0,r16
ram:000705a8  st.w r16,0x4[r29]
ram:000705ac  st.h r0,0x8[r29]
ram:000705b0  st.h r0,0xa[r29]
ram:000705b4  st.w r0,0xc[r29]
ram:000705b8  st.h r0,0x10[r29]
ram:000705bc  mov 0xd1bcc,r15
ram:000705c2  st.w r15,0x4[r29]
ram:000705c6  st.w r0,0x14[r29]
ram:000705ca  LAB_ram_000705ca: mov r29,r11
ram:000705cc  mov r11,r10
ram:000705ce  ld.w 0x4[sp],lp
ram:000705d2  ld.w 0x0[sp],r29
ram:000705d6  add 0x8,sp
ram:000705d8  jmp [lp]
*/
