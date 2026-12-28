// CTypewriter_ctor @ ram:000626f0  (224 bytes)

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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000caf7c;
    Pool_InitListItems_copy(param_1 + 0x188);
    cxx_vec_new_default(param_1 + 0x490,0x28,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0x7b0,0x28,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0xad0,0xf,0x14,CCursorPosition_ctor);
    cxx_vec_new_default(param_1 + 0xbfc,8,0x14,CCursorPosition_ctor);
    CLensItem_ctor_copy(param_1 + 0xca4);
    DAT_ram_010aa248 = param_1;
    CTypewriter_Clear(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000626f0  add -0x8,sp
ram:000626f2  st.w lp,0x4[sp]
ram:000626f6  st.w r29,0x0[sp]
ram:000626fa  mov r6,r29
ram:000626fc  cmp r0,r29
ram:000626fe  bne 0x0006270e
ram:00062700  movea 0xd84,r0,r6
ram:00062704  jarl 0x000afbec,lp
ram:00062708  mov r10,r29
ram:0006270a  cmp r0,r29
ram:0006270c  be 0x000627c2
ram:0006270e  LAB_ram_0006270e: mov r29,r6
ram:00062710  jarl 0x0006244c,lp
ram:00062714  st.w r0,0x78[r29]
ram:00062718  st.b r0,0x68[r29]
ram:0006271c  mov 0x1,r16
ram:0006271e  st.b r16,0x69[r29]
ram:00062722  st.b r0,0x6a[r29]
ram:00062726  st.w r0,0x6c[r29]
ram:0006272a  st.b r0,0x70[r29]
ram:0006272e  st.b r0,0xd[r29]
ram:00062732  st.b r0,0x73[r29]
ram:00062736  st.b r0,0x71[r29]
ram:0006273a  st.b r0,0x74[r29]
ram:0006273e  movea 0xff,r0,r15
ram:00062742  st.b r15,0x72[r29]
ram:00062746  mov 0xcaf7c,r14
ram:0006274c  st.w r14,0x2c[r29]
ram:00062750  movea 0x188,r29,r6
ram:00062754  jarl 0x00062516,lp
ram:00062758  movea 0x490,r29,r6
ram:0006275c  mov 0x6256e,r9
ram:00062762  movea 0x28,r0,r7
ram:00062766  movea 0x14,r0,r8
ram:0006276a  jarl 0x000af85e,lp
ram:0006276e  movea 0x7b0,r29,r6
ram:00062772  mov 0x6256e,r9
ram:00062778  movea 0x28,r0,r7
ram:0006277c  movea 0x14,r0,r8
ram:00062780  jarl 0x000af85e,lp
ram:00062784  movea 0xad0,r29,r6
ram:00062788  mov 0x6256e,r9
ram:0006278e  mov 0xf,r7
ram:00062790  movea 0x14,r0,r8
ram:00062794  jarl 0x000af85e,lp
ram:00062798  movea 0xbfc,r29,r6
ram:0006279c  mov 0x6256e,r9
ram:000627a2  mov 0x8,r7
ram:000627a4  movea 0x14,r0,r8
ram:000627a8  jarl 0x000af85e,lp
ram:000627ac  movea 0xca4,r29,r6
ram:000627b0  jarl 0x0004a1d8,lp
ram:000627b4  movhi 0x10b,r0,r1
ram:000627b8  st.w r29,-0x5db8[r1]
ram:000627bc  mov r29,r6
ram:000627be  jarl 0x0006262a,lp
ram:000627c2  LAB_ram_000627c2: mov r29,r10
ram:000627c4  ld.w 0x0[sp],r29
ram:000627c8  ld.w 0x4[sp],lp
ram:000627cc  add 0x8,sp
ram:000627ce  jmp [lp]
*/
