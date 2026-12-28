// CScrollBar_ctorBase_copy @ ram:0005e874  (84 bytes)

/* copy of CScrollBar_ctorBase (5567c), same code */

int CScrollBar_ctorBase_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x38), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9d20;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e874  add -0x8,sp
ram:0005e876  st.w lp,0x4[sp]
ram:0005e87a  st.w r29,0x0[sp]
ram:0005e87e  mov r6,r29
ram:0005e880  cmp r0,r29
ram:0005e882  bne 0x0005e892
ram:0005e884  movea 0x38,r0,r6
ram:0005e888  jarl 0x000afbec,lp
ram:0005e88c  mov r10,r29
ram:0005e88e  cmp r0,r29
ram:0005e890  be 0x0005e8ba
ram:0005e892  LAB_ram_0005e892: mov r29,r6
ram:0005e894  jarl 0x00067a14,lp
ram:0005e898  mov 0xc9d20,r17
ram:0005e89e  st.w r17,0x2c[r29]
ram:0005e8a2  mov 0x0,r10
ram:0005e8a4  LAB_ram_0005e8a4: mov r10,r16
ram:0005e8a6  shl 0x2,r16
ram:0005e8a8  add r29,r16
ram:0005e8aa  st.w r0,0x30[r16]
ram:0005e8ae  add 0x1,r10
ram:0005e8b0  zxb r10
ram:0005e8b2  cmp 0x1,r10
ram:0005e8b4  bc 0x0005e8a4
ram:0005e8b6  st.h r0,0x34[r29]
ram:0005e8ba  LAB_ram_0005e8ba: mov r29,r10
ram:0005e8bc  ld.w 0x0[sp],r29
ram:0005e8c0  ld.w 0x4[sp],lp
ram:0005e8c4  add 0x8,sp
ram:0005e8c6  jmp [lp]
*/
