// CListWindowCtrl_ctor_copy @ ram:0006692c  (110 bytes)

/* copy of CListWindowCtrl_ctor (5bbaa), same code */

int CListWindowCtrl_ctor_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x84), param_1 != 0)) {
    CPanel_ctor_copy_f(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cebe4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006692c  add -0x8,sp
ram:0006692e  st.w lp,0x4[sp]
ram:00066932  st.w r29,0x0[sp]
ram:00066936  mov r6,r29
ram:00066938  cmp r0,r29
ram:0006693a  bne 0x0006694a
ram:0006693c  movea 0x84,r0,r6
ram:00066940  jarl 0x000b0a9c,lp
ram:00066944  mov r10,r29
ram:00066946  cmp r0,r29
ram:00066948  be 0x0006698c
ram:0006694a  LAB_ram_0006694a: mov r29,r6
ram:0006694c  jarl 0x000668d8,lp
ram:00066950  st.w r0,0x78[r29]
ram:00066954  st.b r0,0x68[r29]
ram:00066958  mov 0x1,r16
ram:0006695a  st.b r16,0x69[r29]
ram:0006695e  st.b r0,0x6a[r29]
ram:00066962  st.w r0,0x6c[r29]
ram:00066966  st.b r0,0x70[r29]
ram:0006696a  st.b r0,0xd[r29]
ram:0006696e  st.b r0,0x73[r29]
ram:00066972  st.b r0,0x71[r29]
ram:00066976  st.b r0,0x74[r29]
ram:0006697a  movea 0xff,r0,r15
ram:0006697e  st.b r15,0x72[r29]
ram:00066982  mov 0xcebe4,r14
ram:00066988  st.w r14,0x2c[r29]
ram:0006698c  LAB_ram_0006698c: mov r29,r10
ram:0006698e  ld.w 0x0[sp],r29
ram:00066992  ld.w 0x4[sp],lp
ram:00066996  add 0x8,sp
ram:00066998  jmp [lp]
*/
