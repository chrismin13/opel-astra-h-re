// CListWindowCtrl_ctor_copy @ ram:0006680a  (110 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cdca8;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006680a  add -0x8,sp
ram:0006680c  st.w lp,0x4[sp]
ram:00066810  st.w r29,0x0[sp]
ram:00066814  mov r6,r29
ram:00066816  cmp r0,r29
ram:00066818  bne 0x00066828
ram:0006681a  movea 0x84,r0,r6
ram:0006681e  jarl 0x000afbec,lp
ram:00066822  mov r10,r29
ram:00066824  cmp r0,r29
ram:00066826  be 0x0006686a
ram:00066828  LAB_ram_00066828: mov r29,r6
ram:0006682a  jarl 0x000667b6,lp
ram:0006682e  st.w r0,0x78[r29]
ram:00066832  st.b r0,0x68[r29]
ram:00066836  mov 0x1,r16
ram:00066838  st.b r16,0x69[r29]
ram:0006683c  st.b r0,0x6a[r29]
ram:00066840  st.w r0,0x6c[r29]
ram:00066844  st.b r0,0x70[r29]
ram:00066848  st.b r0,0xd[r29]
ram:0006684c  st.b r0,0x73[r29]
ram:00066850  st.b r0,0x71[r29]
ram:00066854  st.b r0,0x74[r29]
ram:00066858  movea 0xff,r0,r15
ram:0006685c  st.b r15,0x72[r29]
ram:00066860  mov 0xcdca8,r14
ram:00066866  st.w r14,0x2c[r29]
ram:0006686a  LAB_ram_0006686a: mov r29,r10
ram:0006686c  ld.w 0x0[sp],r29
ram:00066870  ld.w 0x4[sp],lp
ram:00066874  add 0x8,sp
ram:00066876  jmp [lp]
*/
