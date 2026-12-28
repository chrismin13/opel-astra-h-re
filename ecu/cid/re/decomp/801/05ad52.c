// CScaleData_ctor @ ram:0005ad52  (60 bytes)

/* builds the object, start values */

int CScaleData_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000ca56c;
    CScaleData_Reset(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ad52  add -0x8,sp
ram:0005ad54  st.w lp,0x4[sp]
ram:0005ad58  st.w r29,0x0[sp]
ram:0005ad5c  mov r6,r29
ram:0005ad5e  cmp r0,r29
ram:0005ad60  bne 0x0005ad70
ram:0005ad62  movea 0x18,r0,r6
ram:0005ad66  jarl 0x000b0a9c,lp
ram:0005ad6a  mov r10,r29
ram:0005ad6c  cmp r0,r29
ram:0005ad6e  be 0x0005ad80
ram:0005ad70  LAB_ram_0005ad70: mov 0xca56c,r17
ram:0005ad76  st.w r17,0x14[r29]
ram:0005ad7a  mov r29,r6
ram:0005ad7c  jarl 0x0005aa9e,lp
ram:0005ad80  LAB_ram_0005ad80: mov r29,r10
ram:0005ad82  ld.w 0x0[sp],r29
ram:0005ad86  ld.w 0x4[sp],lp
ram:0005ad8a  add 0x8,sp
ram:0005ad8c  jmp [lp]
*/
