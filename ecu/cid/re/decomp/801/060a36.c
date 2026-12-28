// CTextBase_ctor @ ram:00060a36  (120 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb39c;
    *(undefined1 *)(param_1 + 0x8f) = 0;
    CTextBase_Reset(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060a36  add -0x8,sp
ram:00060a38  st.w lp,0x4[sp]
ram:00060a3c  st.w r29,0x0[sp]
ram:00060a40  mov r6,r29
ram:00060a42  cmp r0,r29
ram:00060a44  bne 0x00060a54
ram:00060a46  movea 0x98,r0,r6
ram:00060a4a  jarl 0x000b0a9c,lp
ram:00060a4e  mov r10,r29
ram:00060a50  cmp r0,r29
ram:00060a52  be 0x00060aa0
ram:00060a54  LAB_ram_00060a54: mov r29,r6
ram:00060a56  jarl 0x000609e2,lp
ram:00060a5a  st.w r0,0x78[r29]
ram:00060a5e  st.b r0,0x68[r29]
ram:00060a62  mov 0x1,r16
ram:00060a64  st.b r16,0x69[r29]
ram:00060a68  st.b r0,0x6a[r29]
ram:00060a6c  st.w r0,0x6c[r29]
ram:00060a70  st.b r0,0x70[r29]
ram:00060a74  st.b r0,0xd[r29]
ram:00060a78  st.b r0,0x73[r29]
ram:00060a7c  st.b r0,0x71[r29]
ram:00060a80  st.b r0,0x74[r29]
ram:00060a84  movea 0xff,r0,r15
ram:00060a88  st.b r15,0x72[r29]
ram:00060a8c  mov 0xcb39c,r14
ram:00060a92  st.w r14,0x2c[r29]
ram:00060a96  st.b r0,0x8f[r29]
ram:00060a9a  mov r29,r6
ram:00060a9c  jarl 0x0006083e,lp
ram:00060aa0  LAB_ram_00060aa0: mov r29,r10
ram:00060aa2  ld.w 0x0[sp],r29
ram:00060aa6  ld.w 0x4[sp],lp
ram:00060aaa  add 0x8,sp
ram:00060aac  jmp [lp]
*/
