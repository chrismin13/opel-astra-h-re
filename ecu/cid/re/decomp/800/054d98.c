// CList_ctor @ ram:00054d98  (260 bytes)

/* 6 rows */

int CList_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x938), param_1 != 0)) {
    CList_ctorBase(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c847c;
    CScrollBar_ctorBase(param_1 + 0x7c);
    *(undefined **)(param_1 + 0xa8) = &DAT_ram_000c83ac;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined1 *)(param_1 + 0xd6) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0;
    *(undefined1 *)(param_1 + 0xd9) = 0;
    *(undefined2 *)(param_1 + 0xda) = 0;
    *(undefined2 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xde) = 0;
    CLensItem_ctor_copy(param_1 + 0xf8);
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 0;
    cxx_vec_new_default(param_1 + 0x1dc,6,0xd8,CMenuItem_ctor);
    ListView_ctor(param_1 + 0x6ec,param_1 + 0x704);
    ListRange_ctor(param_1 + 0x704);
    ListRange_ctor(param_1 + 0x80c);
    *(undefined1 *)(param_1 + 0x914) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    *(undefined2 *)(param_1 + 0x916) = 0;
    *(undefined1 *)(param_1 + 0x918) = 0;
    *(undefined1 *)(param_1 + 0x919) = 0;
    DAT_ram_01080410 = log_get_module(0xb);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00054d98  add -0x8,sp
ram:00054d9a  st.w lp,0x4[sp]
ram:00054d9e  st.w r29,0x0[sp]
ram:00054da2  mov r6,r29
ram:00054da4  cmp r0,r29
ram:00054da6  bne 0x00054db6
ram:00054da8  movea 0x938,r0,r6
ram:00054dac  jarl 0x000afbec,lp
ram:00054db0  mov r10,r29
ram:00054db2  cmp r0,r29
ram:00054db4  be 0x00054e8e
ram:00054db6  LAB_ram_00054db6: mov r29,r6
ram:00054db8  jarl 0x00054d44,lp
ram:00054dbc  st.w r0,0x78[r29]
ram:00054dc0  st.b r0,0x68[r29]
ram:00054dc4  mov 0x1,r16
ram:00054dc6  st.b r16,0x69[r29]
ram:00054dca  st.b r0,0x6a[r29]
ram:00054dce  st.w r0,0x6c[r29]
ram:00054dd2  st.b r0,0x70[r29]
ram:00054dd6  st.b r0,0xd[r29]
ram:00054dda  st.b r0,0x73[r29]
ram:00054dde  st.b r0,0x71[r29]
ram:00054de2  st.b r0,0x74[r29]
ram:00054de6  movea 0xff,r0,r15
ram:00054dea  st.b r15,0x72[r29]
ram:00054dee  mov 0xc847c,r14
ram:00054df4  st.w r14,0x2c[r29]
ram:00054df8  movea 0x7c,r29,r6
ram:00054dfc  jarl 0x00053314,lp
ram:00054e00  mov 0xc83ac,r13
ram:00054e06  st.w r13,0xa8[r29]
ram:00054e0a  st.b r0,0xd5[r29]
ram:00054e0e  st.b r0,0xd6[r29]
ram:00054e12  st.b r0,0xd7[r29]
ram:00054e16  st.b r0,0xd8[r29]
ram:00054e1a  st.b r0,0xd9[r29]
ram:00054e1e  st.h r0,0xda[r29]
ram:00054e22  st.h r0,0xdc[r29]
ram:00054e26  st.b r0,0xde[r29]
ram:00054e2a  movea 0xf8,r29,r6
ram:00054e2e  jarl 0x0004a1d8,lp
ram:00054e32  st.b r0,0x1d8[r29]
ram:00054e36  st.b r0,0x1d9[r29]
ram:00054e3a  movea 0x1dc,r29,r6
ram:00054e3e  mov 0x5f03c,r9
ram:00054e44  mov 0x6,r7
ram:00054e46  movea 0xd8,r0,r8
ram:00054e4a  jarl 0x000af85e,lp
ram:00054e4e  movea 0x6ec,r29,r6
ram:00054e52  movea 0x704,r29,r7
ram:00054e56  jarl 0x00052744,lp
ram:00054e5a  movea 0x704,r29,r6
ram:00054e5e  jarl 0x000520a0,lp
ram:00054e62  movea 0x80c,r29,r6
ram:00054e66  jarl 0x000520a0,lp
ram:00054e6a  mov 0x1,r12
ram:00054e6c  st.b r12,0x914[r29]
ram:00054e70  st.b r0,0x915[r29]
ram:00054e74  st.h r0,0x916[r29]
ram:00054e78  st.b r0,0x918[r29]
ram:00054e7c  st.b r0,0x919[r29]
ram:00054e80  mov 0xb,r6
ram:00054e82  jarl 0x0002e12e,lp
ram:00054e86  movhi 0x108,r0,r1
ram:00054e8a  st.w r10,0x410[r1]
ram:00054e8e  LAB_ram_00054e8e: mov r29,r10
ram:00054e90  ld.w 0x0[sp],r29
ram:00054e94  ld.w 0x4[sp],lp
ram:00054e98  add 0x8,sp
ram:00054e9a  jmp [lp]
*/
