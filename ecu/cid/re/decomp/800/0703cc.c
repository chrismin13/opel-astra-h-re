// CDistanceInput_ctor @ ram:000703cc  (106 bytes)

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
ram:000703cc  add -0x8,sp
ram:000703ce  st.w lp,0x4[sp]
ram:000703d2  st.w r29,0x0[sp]
ram:000703d6  mov r6,r29
ram:000703d8  cmp r0,r29
ram:000703da  bne 0x000703ec
ram:000703dc  movea 0x18,r0,r6
ram:000703e0  jarl 0x000afbec,lp
ram:000703e4  mov r10,r11
ram:000703e6  mov r11,r29
ram:000703e8  cmp r0,r29
ram:000703ea  be 0x00070426
ram:000703ec  LAB_ram_000703ec: mov 0xcee60,r17
ram:000703f2  st.w r17,0x4[r29]
ram:000703f6  mov r29,r6
ram:000703f8  mov 0x1,r7
ram:000703fa  jarl 0x000afc6a,lp
ram:000703fe  mov 0xcee90,r16
ram:00070404  st.w r16,0x4[r29]
ram:00070408  st.h r0,0x8[r29]
ram:0007040c  st.h r0,0xa[r29]
ram:00070410  st.w r0,0xc[r29]
ram:00070414  st.h r0,0x10[r29]
ram:00070418  mov 0xd0b78,r15
ram:0007041e  st.w r15,0x4[r29]
ram:00070422  st.w r0,0x14[r29]
ram:00070426  LAB_ram_00070426: mov r29,r11
ram:00070428  mov r11,r10
ram:0007042a  ld.w 0x4[sp],lp
ram:0007042e  ld.w 0x0[sp],r29
ram:00070432  add 0x8,sp
ram:00070434  jmp [lp]
*/
