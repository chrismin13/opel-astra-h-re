// CTestScreen_ctor @ ram:0005e9ea  (72 bytes)

/* builds the object, start values */

int CTestScreen_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x40), param_1 != 0)) {
    CScrollBar_ctorBase_copy(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cae2c;
    *(undefined1 *)(param_1 + 0x38) = 0xff;
    *(undefined1 *)(param_1 + 0x39) = 0xff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e9ea  add -0x8,sp
ram:0005e9ec  st.w lp,0x4[sp]
ram:0005e9f0  st.w r29,0x0[sp]
ram:0005e9f4  mov r6,r29
ram:0005e9f6  cmp r0,r29
ram:0005e9f8  bne 0x0005ea08
ram:0005e9fa  movea 0x40,r0,r6
ram:0005e9fe  jarl 0x000b0a9c,lp
ram:0005ea02  mov r10,r29
ram:0005ea04  cmp r0,r29
ram:0005ea06  be 0x0005ea24
ram:0005ea08  LAB_ram_0005ea08: mov r29,r6
ram:0005ea0a  jarl 0x0005e996,lp
ram:0005ea0e  mov 0xcae2c,r17
ram:0005ea14  st.w r17,0x2c[r29]
ram:0005ea18  movea 0xff,r0,r16
ram:0005ea1c  st.b r16,0x38[r29]
ram:0005ea20  st.b r16,0x39[r29]
ram:0005ea24  LAB_ram_0005ea24: mov r29,r10
ram:0005ea26  ld.w 0x0[sp],r29
ram:0005ea2a  ld.w 0x4[sp],lp
ram:0005ea2e  add 0x8,sp
ram:0005ea30  jmp [lp]
*/
