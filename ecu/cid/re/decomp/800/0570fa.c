// CNaviPictogram_ctor @ ram:000570fa  (126 bytes)

/* builds the object, start values */

int CNaviPictogram_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x84), param_1 != 0)) {
    CNaviPictogram_ctorBase(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8c54;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000570fa  add -0x8,sp
ram:000570fc  st.w lp,0x4[sp]
ram:00057100  st.w r29,0x0[sp]
ram:00057104  mov r6,r29
ram:00057106  cmp r0,r29
ram:00057108  bne 0x00057118
ram:0005710a  movea 0x84,r0,r6
ram:0005710e  jarl 0x000afbec,lp
ram:00057112  mov r10,r29
ram:00057114  cmp r0,r29
ram:00057116  be 0x0005716a
ram:00057118  LAB_ram_00057118: mov r29,r6
ram:0005711a  jarl 0x000570a6,lp
ram:0005711e  st.w r0,0x78[r29]
ram:00057122  st.b r0,0x68[r29]
ram:00057126  mov 0x1,r16
ram:00057128  st.b r16,0x69[r29]
ram:0005712c  st.b r0,0x6a[r29]
ram:00057130  st.w r0,0x6c[r29]
ram:00057134  st.b r0,0x70[r29]
ram:00057138  st.b r0,0xd[r29]
ram:0005713c  st.b r0,0x73[r29]
ram:00057140  st.b r0,0x71[r29]
ram:00057144  st.b r0,0x74[r29]
ram:00057148  mov 0xc8c54,r14
ram:0005714e  st.w r14,0x2c[r29]
ram:00057152  movea 0x4e,r0,r13
ram:00057156  st.b r13,0x72[r29]
ram:0005715a  st.w r0,0x7c[r29]
ram:0005715e  st.b r0,0x80[r29]
ram:00057162  st.b r0,0x82[r29]
ram:00057166  st.b r0,0x81[r29]
ram:0005716a  LAB_ram_0005716a: mov r29,r10
ram:0005716c  ld.w 0x0[sp],r29
ram:00057170  ld.w 0x4[sp],lp
ram:00057174  add 0x8,sp
ram:00057176  jmp [lp]
*/
