// CTextBase_ctor @ ram:00060914  (120 bytes)

/* builds the object, start values */

int CTextBase_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x98), param_1 != 0)) {
    CPanel_ctor_copy_b(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca460;
    *(undefined1 *)(param_1 + 0x8f) = 0;
    CTextBase_Reset(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060914  add -0x8,sp
ram:00060916  st.w lp,0x4[sp]
ram:0006091a  st.w r29,0x0[sp]
ram:0006091e  mov r6,r29
ram:00060920  cmp r0,r29
ram:00060922  bne 0x00060932
ram:00060924  movea 0x98,r0,r6
ram:00060928  jarl 0x000afbec,lp
ram:0006092c  mov r10,r29
ram:0006092e  cmp r0,r29
ram:00060930  be 0x0006097e
ram:00060932  LAB_ram_00060932: mov r29,r6
ram:00060934  jarl 0x000608c0,lp
ram:00060938  st.w r0,0x78[r29]
ram:0006093c  st.b r0,0x68[r29]
ram:00060940  mov 0x1,r16
ram:00060942  st.b r16,0x69[r29]
ram:00060946  st.b r0,0x6a[r29]
ram:0006094a  st.w r0,0x6c[r29]
ram:0006094e  st.b r0,0x70[r29]
ram:00060952  st.b r0,0xd[r29]
ram:00060956  st.b r0,0x73[r29]
ram:0006095a  st.b r0,0x71[r29]
ram:0006095e  st.b r0,0x74[r29]
ram:00060962  movea 0xff,r0,r15
ram:00060966  st.b r15,0x72[r29]
ram:0006096a  mov 0xca460,r14
ram:00060970  st.w r14,0x2c[r29]
ram:00060974  st.b r0,0x8f[r29]
ram:00060978  mov r29,r6
ram:0006097a  jarl 0x0006071c,lp
ram:0006097e  LAB_ram_0006097e: mov r29,r10
ram:00060980  ld.w 0x0[sp],r29
ram:00060984  ld.w 0x4[sp],lp
ram:00060988  add 0x8,sp
ram:0006098a  jmp [lp]
*/
