// CSettingsRootScreen_dtor @ ram:0009bb90  (90 bytes)

/* Destructor */

void CSettingsRootScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x477] = &CWodPage_vt;
    param_1[0x478] = 0;
    param_1[0x2ab] = &CWodPage_vt;
    param_1[0x2ac] = 0;
    param_1[0xdf] = &CWodPage_vt;
    param_1[0xe0] = 0;
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009bb90  add -0x4,sp
ram:0009bb92  st.w lp,0x0[sp]
ram:0009bb96  mov r6,r10
ram:0009bb98  cmp r0,r10
ram:0009bb9a  be 0x0009bbe2
ram:0009bb9c  mov 0xd44f8,r17
ram:0009bba2  st.w r17,0x11dc[r10]
ram:0009bba6  st.w r0,0x11e0[r10]
ram:0009bbaa  mov 0xd44f8,r16
ram:0009bbb0  st.w r16,0xaac[r10]
ram:0009bbb4  st.w r0,0xab0[r10]
ram:0009bbb8  mov 0xd44f8,r15
ram:0009bbbe  st.w r15,0x37c[r10]
ram:0009bbc2  st.w r0,0x380[r10]
ram:0009bbc6  mov 0xd4588,r14
ram:0009bbcc  st.w r14,0x0[r10]
ram:0009bbd0  st.w r0,0x8[r10]
ram:0009bbd4  andi 0x1,r7,r13
ram:0009bbd8  cmp r0,r13
ram:0009bbda  be 0x0009bbe2
ram:0009bbdc  mov r10,r6
ram:0009bbde  jarl 0x000afd6e,lp
ram:0009bbe2  LAB_ram_0009bbe2: ld.w 0x0[sp],lp
ram:0009bbe6  add 0x4,sp
ram:0009bbe8  jmp [lp]
*/
