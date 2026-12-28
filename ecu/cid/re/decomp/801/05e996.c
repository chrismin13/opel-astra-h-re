// CScrollBar_ctorBase_copy @ ram:0005e996  (84 bytes)

/* copy of CScrollBar_ctorBase (5567c), same code */

int CScrollBar_ctorBase_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x38), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cac5c;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005e996  add -0x8,sp
ram:0005e998  st.w lp,0x4[sp]
ram:0005e99c  st.w r29,0x0[sp]
ram:0005e9a0  mov r6,r29
ram:0005e9a2  cmp r0,r29
ram:0005e9a4  bne 0x0005e9b4
ram:0005e9a6  movea 0x38,r0,r6
ram:0005e9aa  jarl 0x000b0a9c,lp
ram:0005e9ae  mov r10,r29
ram:0005e9b0  cmp r0,r29
ram:0005e9b2  be 0x0005e9dc
ram:0005e9b4  LAB_ram_0005e9b4: mov r29,r6
ram:0005e9b6  jarl 0x00067b36,lp
ram:0005e9ba  mov 0xcac5c,r17
ram:0005e9c0  st.w r17,0x2c[r29]
ram:0005e9c4  mov 0x0,r10
ram:0005e9c6  LAB_ram_0005e9c6: mov r10,r16
ram:0005e9c8  shl 0x2,r16
ram:0005e9ca  add r29,r16
ram:0005e9cc  st.w r0,0x30[r16]
ram:0005e9d0  add 0x1,r10
ram:0005e9d2  zxb r10
ram:0005e9d4  cmp 0x1,r10
ram:0005e9d6  bc 0x0005e9c6
ram:0005e9d8  st.h r0,0x34[r29]
ram:0005e9dc  LAB_ram_0005e9dc: mov r29,r10
ram:0005e9de  ld.w 0x0[sp],r29
ram:0005e9e2  ld.w 0x4[sp],lp
ram:0005e9e6  add 0x8,sp
ram:0005e9e8  jmp [lp]
*/
