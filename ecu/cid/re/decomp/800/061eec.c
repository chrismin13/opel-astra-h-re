// CListWindow_ctor @ ram:00061eec  (168 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca710;
    *(undefined1 *)(param_1 + 0x7c) = 1;
    cxx_vec_new_default(param_1 + 0x2a50,0x28,0x10,CGIFrame_ctor);
    cxx_vec_new_default(param_1 + 0x2cd0,0x20,0xdc,CGIText_ctor);
    *(undefined1 *)(param_1 + 0x4850) = 0;
    *(undefined1 *)(param_1 + 0x4851) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00061eec  add -0x8,sp
ram:00061eee  st.w lp,0x4[sp]
ram:00061ef2  st.w r29,0x0[sp]
ram:00061ef6  mov r6,r29
ram:00061ef8  cmp r0,r29
ram:00061efa  bne 0x00061f0a
ram:00061efc  movea 0x4860,r0,r6
ram:00061f00  jarl 0x000afbec,lp
ram:00061f04  mov r10,r29
ram:00061f06  cmp r0,r29
ram:00061f08  be 0x00061f86
ram:00061f0a  LAB_ram_00061f0a: mov r29,r6
ram:00061f0c  jarl 0x00061e98,lp
ram:00061f10  st.w r0,0x78[r29]
ram:00061f14  st.b r0,0x68[r29]
ram:00061f18  mov 0x1,r16
ram:00061f1a  st.b r16,0x69[r29]
ram:00061f1e  st.b r0,0x6a[r29]
ram:00061f22  st.w r0,0x6c[r29]
ram:00061f26  st.b r0,0x70[r29]
ram:00061f2a  st.b r0,0xd[r29]
ram:00061f2e  st.b r0,0x73[r29]
ram:00061f32  st.b r0,0x71[r29]
ram:00061f36  st.b r0,0x74[r29]
ram:00061f3a  movea 0xff,r0,r15
ram:00061f3e  st.b r15,0x72[r29]
ram:00061f42  mov 0xca710,r14
ram:00061f48  st.w r14,0x2c[r29]
ram:00061f4c  st.b r16,0x7c[r29]
ram:00061f50  movea 0x2a50,r29,r6
ram:00061f54  mov 0x60e1c,r9
ram:00061f5a  movea 0x28,r0,r7
ram:00061f5e  movea 0x10,r0,r8
ram:00061f62  jarl 0x000af85e,lp
ram:00061f66  movea 0x2cd0,r29,r6
ram:00061f6a  mov 0x60dc8,r9
ram:00061f70  movea 0x20,r0,r7
ram:00061f74  movea 0xdc,r0,r8
ram:00061f78  jarl 0x000af85e,lp
ram:00061f7c  st.b r0,0x4850[r29]
ram:00061f80  mov 0x1,r12
ram:00061f82  st.b r12,0x4851[r29]
ram:00061f86  LAB_ram_00061f86: mov r29,r10
ram:00061f88  ld.w 0x0[sp],r29
ram:00061f8c  ld.w 0x4[sp],lp
ram:00061f90  add 0x8,sp
ram:00061f92  jmp [lp]
*/
