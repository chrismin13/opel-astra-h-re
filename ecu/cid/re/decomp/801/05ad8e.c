// CScaleText_ctor @ ram:0005ad8e  (64 bytes)

/* builds the object, start values */

int CScaleText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca7bc;
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ad8e  add -0x8,sp
ram:0005ad90  st.w lp,0x4[sp]
ram:0005ad94  st.w r29,0x0[sp]
ram:0005ad98  mov r6,r29
ram:0005ad9a  cmp r0,r29
ram:0005ad9c  bne 0x0005adac
ram:0005ad9e  movea 0xcc,r0,r6
ram:0005ada2  jarl 0x000b0a9c,lp
ram:0005ada6  mov r10,r29
ram:0005ada8  cmp r0,r29
ram:0005adaa  be 0x0005adc0
ram:0005adac  LAB_ram_0005adac: mov r29,r6
ram:0005adae  jarl 0x0005f5da,lp
ram:0005adb2  mov 0xca7bc,r17
ram:0005adb8  st.w r17,0x2c[r29]
ram:0005adbc  st.b r0,0xc8[r29]
ram:0005adc0  LAB_ram_0005adc0: mov r29,r10
ram:0005adc2  ld.w 0x0[sp],r29
ram:0005adc6  ld.w 0x4[sp],lp
ram:0005adca  add 0x8,sp
ram:0005adcc  jmp [lp]
*/
