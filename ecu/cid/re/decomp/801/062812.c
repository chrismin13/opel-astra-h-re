// CTypewriter_ctor @ ram:00062812  (224 bytes)

/* builds the object, start values */

int CTypewriter_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd84), param_1 != 0)) {
    CPanel_ctor_copy_d(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cbeb8;
    Pool_InitListItems_copy(param_1 + 0x188);
    cxx_vec_new_default(param_1 + 0x490,0x28,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0x7b0,0x28,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0xad0,0xf,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0xbfc,8,0x14,CCursorPosition_ctor);
    CLensItem_ctor_copy(param_1 + 0xca4);
    DAT_ram_010aa374 = param_1;
    CTypewriter_Clear(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062812  add -0x8,sp
ram:00062814  st.w lp,0x4[sp]
ram:00062818  st.w r29,0x0[sp]
ram:0006281c  mov r6,r29
ram:0006281e  cmp r0,r29
ram:00062820  bne 0x00062830
ram:00062822  movea 0xd84,r0,r6
ram:00062826  jarl 0x000b0a9c,lp
ram:0006282a  mov r10,r29
ram:0006282c  cmp r0,r29
ram:0006282e  be 0x000628e4
ram:00062830  LAB_ram_00062830: mov r29,r6
ram:00062832  jarl 0x0006256e,lp
ram:00062836  st.w r0,0x78[r29]
ram:0006283a  st.b r0,0x68[r29]
ram:0006283e  mov 0x1,r16
ram:00062840  st.b r16,0x69[r29]
ram:00062844  st.b r0,0x6a[r29]
ram:00062848  st.w r0,0x6c[r29]
ram:0006284c  st.b r0,0x70[r29]
ram:00062850  st.b r0,0xd[r29]
ram:00062854  st.b r0,0x73[r29]
ram:00062858  st.b r0,0x71[r29]
ram:0006285c  st.b r0,0x74[r29]
ram:00062860  movea 0xff,r0,r15
ram:00062864  st.b r15,0x72[r29]
ram:00062868  mov 0xcbeb8,r14
ram:0006286e  st.w r14,0x2c[r29]
ram:00062872  movea 0x188,r29,r6
ram:00062876  jarl 0x00062638,lp
ram:0006287a  movea 0x490,r29,r6
ram:0006287e  mov 0x62690,r9
ram:00062884  movea 0x28,r0,r7
ram:00062888  movea 0x14,r0,r8
ram:0006288c  jarl 0x000b070e,lp
ram:00062890  movea 0x7b0,r29,r6
ram:00062894  mov 0x62690,r9
ram:0006289a  movea 0x28,r0,r7
ram:0006289e  movea 0x14,r0,r8
ram:000628a2  jarl 0x000b070e,lp
ram:000628a6  movea 0xad0,r29,r6
ram:000628aa  mov 0x62690,r9
ram:000628b0  mov 0xf,r7
ram:000628b2  movea 0x14,r0,r8
ram:000628b6  jarl 0x000b070e,lp
ram:000628ba  movea 0xbfc,r29,r6
ram:000628be  mov 0x62690,r9
ram:000628c4  mov 0x8,r7
ram:000628c6  movea 0x14,r0,r8
ram:000628ca  jarl 0x000b070e,lp
ram:000628ce  movea 0xca4,r29,r6
ram:000628d2  jarl 0x0004a2e2,lp
ram:000628d6  movhi 0x10b,r0,r1
ram:000628da  st.w r29,-0x5c8c[r1]
ram:000628de  mov r29,r6
ram:000628e0  jarl 0x0006274c,lp
ram:000628e4  LAB_ram_000628e4: mov r29,r10
ram:000628e6  ld.w 0x0[sp],r29
ram:000628ea  ld.w 0x4[sp],lp
ram:000628ee  add 0x8,sp
ram:000628f0  jmp [lp]
*/
