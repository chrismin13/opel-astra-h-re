// FUN_ram_00053a08 @ ram:00053a08  (118 bytes)

int FUN_ram_00053a08(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x80), param_1 != 0)) {
    FUN_ram_000539b4(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf3b8;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00053a08  add -0x8,sp
ram:00053a0a  st.w lp,0x4[sp]
ram:00053a0e  st.w r29,0x0[sp]
ram:00053a12  mov r6,r29
ram:00053a14  cmp r0,r29
ram:00053a16  bne 0x00053a26
ram:00053a18  movea 0x80,r0,r6
ram:00053a1c  jarl 0x000b6166,lp
ram:00053a20  mov r10,r29
ram:00053a22  cmp r0,r29
ram:00053a24  be 0x00053a70
ram:00053a26  LAB_ram_00053a26: mov r29,r6
ram:00053a28  jarl 0x000539b4,lp
ram:00053a2c  st.w r0,0x78[r29]
ram:00053a30  st.b r0,0x68[r29]
ram:00053a34  mov 0x1,r16
ram:00053a36  st.b r16,0x69[r29]
ram:00053a3a  st.b r0,0x6a[r29]
ram:00053a3e  st.w r0,0x6c[r29]
ram:00053a42  st.b r0,0x70[r29]
ram:00053a46  st.b r0,0xd[r29]
ram:00053a4a  st.b r0,0x73[r29]
ram:00053a4e  st.b r0,0x71[r29]
ram:00053a52  st.b r0,0x74[r29]
ram:00053a56  mov 0xcf3b8,r14
ram:00053a5c  st.w r14,0x2c[r29]
ram:00053a60  movea 0x4e,r0,r13
ram:00053a64  st.b r13,0x72[r29]
ram:00053a68  st.b r0,0x7c[r29]
ram:00053a6c  st.b r0,0x7d[r29]
ram:00053a70  LAB_ram_00053a70: mov r29,r10
ram:00053a72  ld.w 0x0[sp],r29
ram:00053a76  ld.w 0x4[sp],lp
ram:00053a7a  add 0x8,sp
ram:00053a7c  jmp [lp]
*/
