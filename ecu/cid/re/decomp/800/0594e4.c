// CListWindowCtrl_ctor @ ram:000594e4  (110 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9320;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000594e4  add -0x8,sp
ram:000594e6  st.w lp,0x4[sp]
ram:000594ea  st.w r29,0x0[sp]
ram:000594ee  mov r6,r29
ram:000594f0  cmp r0,r29
ram:000594f2  bne 0x00059502
ram:000594f4  movea 0x7c,r0,r6
ram:000594f8  jarl 0x000afbec,lp
ram:000594fc  mov r10,r29
ram:000594fe  cmp r0,r29
ram:00059500  be 0x00059544
ram:00059502  LAB_ram_00059502: mov r29,r6
ram:00059504  jarl 0x00059490,lp
ram:00059508  st.w r0,0x78[r29]
ram:0005950c  st.b r0,0x68[r29]
ram:00059510  mov 0x1,r16
ram:00059512  st.b r16,0x69[r29]
ram:00059516  st.b r0,0x6a[r29]
ram:0005951a  st.w r0,0x6c[r29]
ram:0005951e  st.b r0,0x70[r29]
ram:00059522  st.b r0,0xd[r29]
ram:00059526  st.b r0,0x73[r29]
ram:0005952a  st.b r0,0x71[r29]
ram:0005952e  st.b r0,0x74[r29]
ram:00059532  movea 0xff,r0,r15
ram:00059536  st.b r15,0x72[r29]
ram:0005953a  mov 0xc9320,r14
ram:00059540  st.w r14,0x2c[r29]
ram:00059544  LAB_ram_00059544: mov r29,r10
ram:00059546  ld.w 0x0[sp],r29
ram:0005954a  ld.w 0x4[sp],lp
ram:0005954e  add 0x8,sp
ram:00059550  jmp [lp]
*/
