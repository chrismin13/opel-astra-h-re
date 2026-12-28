// CScaleData_ctor @ ram:0005ac30  (60 bytes)

/* builds the object, start values */

int CScaleData_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000c9630;
    CScaleData_Reset(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ac30  add -0x8,sp
ram:0005ac32  st.w lp,0x4[sp]
ram:0005ac36  st.w r29,0x0[sp]
ram:0005ac3a  mov r6,r29
ram:0005ac3c  cmp r0,r29
ram:0005ac3e  bne 0x0005ac4e
ram:0005ac40  movea 0x18,r0,r6
ram:0005ac44  jarl 0x000afbec,lp
ram:0005ac48  mov r10,r29
ram:0005ac4a  cmp r0,r29
ram:0005ac4c  be 0x0005ac5e
ram:0005ac4e  LAB_ram_0005ac4e: mov 0xc9630,r17
ram:0005ac54  st.w r17,0x14[r29]
ram:0005ac58  mov r29,r6
ram:0005ac5a  jarl 0x0005a97c,lp
ram:0005ac5e  LAB_ram_0005ac5e: mov r29,r10
ram:0005ac60  ld.w 0x0[sp],r29
ram:0005ac64  ld.w 0x4[sp],lp
ram:0005ac68  add 0x8,sp
ram:0005ac6a  jmp [lp]
*/
