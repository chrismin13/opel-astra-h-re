// CListWindow_ctor @ ram:0006200e  (168 bytes)

/* builds the object, start values */

int CListWindow_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x4860), param_1 != 0)) {
    CPanel_ctor_copy_c(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb64c;
    *(undefined1 *)(param_1 + 0x7c) = 1;
    cxx_vec_new_default(param_1 + 0x2a50,0x28,0x10,CGIFrame_ctor);
    cxx_vec_new_default(param_1 + 0x2cd0,0x20,0xdc,CGIText_ctor);
    *(undefined1 *)(param_1 + 0x4850) = 0;
    *(undefined1 *)(param_1 + 0x4851) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006200e  add -0x8,sp
ram:00062010  st.w lp,0x4[sp]
ram:00062014  st.w r29,0x0[sp]
ram:00062018  mov r6,r29
ram:0006201a  cmp r0,r29
ram:0006201c  bne 0x0006202c
ram:0006201e  movea 0x4860,r0,r6
ram:00062022  jarl 0x000b0a9c,lp
ram:00062026  mov r10,r29
ram:00062028  cmp r0,r29
ram:0006202a  be 0x000620a8
ram:0006202c  LAB_ram_0006202c: mov r29,r6
ram:0006202e  jarl 0x00061fba,lp
ram:00062032  st.w r0,0x78[r29]
ram:00062036  st.b r0,0x68[r29]
ram:0006203a  mov 0x1,r16
ram:0006203c  st.b r16,0x69[r29]
ram:00062040  st.b r0,0x6a[r29]
ram:00062044  st.w r0,0x6c[r29]
ram:00062048  st.b r0,0x70[r29]
ram:0006204c  st.b r0,0xd[r29]
ram:00062050  st.b r0,0x73[r29]
ram:00062054  st.b r0,0x71[r29]
ram:00062058  st.b r0,0x74[r29]
ram:0006205c  movea 0xff,r0,r15
ram:00062060  st.b r15,0x72[r29]
ram:00062064  mov 0xcb64c,r14
ram:0006206a  st.w r14,0x2c[r29]
ram:0006206e  st.b r16,0x7c[r29]
ram:00062072  movea 0x2a50,r29,r6
ram:00062076  mov 0x60f3e,r9
ram:0006207c  movea 0x28,r0,r7
ram:00062080  movea 0x10,r0,r8
ram:00062084  jarl 0x000b070e,lp
ram:00062088  movea 0x2cd0,r29,r6
ram:0006208c  mov 0x60eea,r9
ram:00062092  movea 0x20,r0,r7
ram:00062096  movea 0xdc,r0,r8
ram:0006209a  jarl 0x000b070e,lp
ram:0006209e  st.b r0,0x4850[r29]
ram:000620a2  mov 0x1,r12
ram:000620a4  st.b r12,0x4851[r29]
ram:000620a8  LAB_ram_000620a8: mov r29,r10
ram:000620aa  ld.w 0x0[sp],r29
ram:000620ae  ld.w 0x4[sp],lp
ram:000620b2  add 0x8,sp
ram:000620b4  jmp [lp]
*/
