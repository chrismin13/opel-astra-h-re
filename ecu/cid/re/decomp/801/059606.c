// CListWindowCtrl_ctor @ ram:00059606  (110 bytes)

/* builds the object, start values */

int CListWindowCtrl_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x7c), param_1 != 0)) {
    CPanel_ctor_copy(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca25c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00059606  add -0x8,sp
ram:00059608  st.w lp,0x4[sp]
ram:0005960c  st.w r29,0x0[sp]
ram:00059610  mov r6,r29
ram:00059612  cmp r0,r29
ram:00059614  bne 0x00059624
ram:00059616  movea 0x7c,r0,r6
ram:0005961a  jarl 0x000b0a9c,lp
ram:0005961e  mov r10,r29
ram:00059620  cmp r0,r29
ram:00059622  be 0x00059666
ram:00059624  LAB_ram_00059624: mov r29,r6
ram:00059626  jarl 0x000595b2,lp
ram:0005962a  st.w r0,0x78[r29]
ram:0005962e  st.b r0,0x68[r29]
ram:00059632  mov 0x1,r16
ram:00059634  st.b r16,0x69[r29]
ram:00059638  st.b r0,0x6a[r29]
ram:0005963c  st.w r0,0x6c[r29]
ram:00059640  st.b r0,0x70[r29]
ram:00059644  st.b r0,0xd[r29]
ram:00059648  st.b r0,0x73[r29]
ram:0005964c  st.b r0,0x71[r29]
ram:00059650  st.b r0,0x74[r29]
ram:00059654  movea 0xff,r0,r15
ram:00059658  st.b r15,0x72[r29]
ram:0005965c  mov 0xca25c,r14
ram:00059662  st.w r14,0x2c[r29]
ram:00059666  LAB_ram_00059666: mov r29,r10
ram:00059668  ld.w 0x0[sp],r29
ram:0005966c  ld.w 0x4[sp],lp
ram:00059670  add 0x8,sp
ram:00059672  jmp [lp]
*/
