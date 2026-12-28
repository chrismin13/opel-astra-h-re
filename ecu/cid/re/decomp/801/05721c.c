// CNaviPictogram_ctor @ ram:0005721c  (126 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9b90;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005721c  add -0x8,sp
ram:0005721e  st.w lp,0x4[sp]
ram:00057222  st.w r29,0x0[sp]
ram:00057226  mov r6,r29
ram:00057228  cmp r0,r29
ram:0005722a  bne 0x0005723a
ram:0005722c  movea 0x84,r0,r6
ram:00057230  jarl 0x000b0a9c,lp
ram:00057234  mov r10,r29
ram:00057236  cmp r0,r29
ram:00057238  be 0x0005728c
ram:0005723a  LAB_ram_0005723a: mov r29,r6
ram:0005723c  jarl 0x000571c8,lp
ram:00057240  st.w r0,0x78[r29]
ram:00057244  st.b r0,0x68[r29]
ram:00057248  mov 0x1,r16
ram:0005724a  st.b r16,0x69[r29]
ram:0005724e  st.b r0,0x6a[r29]
ram:00057252  st.w r0,0x6c[r29]
ram:00057256  st.b r0,0x70[r29]
ram:0005725a  st.b r0,0xd[r29]
ram:0005725e  st.b r0,0x73[r29]
ram:00057262  st.b r0,0x71[r29]
ram:00057266  st.b r0,0x74[r29]
ram:0005726a  mov 0xc9b90,r14
ram:00057270  st.w r14,0x2c[r29]
ram:00057274  movea 0x4e,r0,r13
ram:00057278  st.b r13,0x72[r29]
ram:0005727c  st.w r0,0x7c[r29]
ram:00057280  st.b r0,0x80[r29]
ram:00057284  st.b r0,0x82[r29]
ram:00057288  st.b r0,0x81[r29]
ram:0005728c  LAB_ram_0005728c: mov r29,r10
ram:0005728e  ld.w 0x0[sp],r29
ram:00057292  ld.w 0x4[sp],lp
ram:00057296  add 0x8,sp
ram:00057298  jmp [lp]
*/
