// CSettingsRootScreen_dtor @ ram:0009ca42  (90 bytes)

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
ram:0009ca42  add -0x4,sp
ram:0009ca44  st.w lp,0x0[sp]
ram:0009ca48  mov r6,r10
ram:0009ca4a  cmp r0,r10
ram:0009ca4c  be 0x0009ca94
ram:0009ca4e  mov 0xd5688,r17
ram:0009ca54  st.w r17,0x11dc[r10]
ram:0009ca58  st.w r0,0x11e0[r10]
ram:0009ca5c  mov 0xd5688,r16
ram:0009ca62  st.w r16,0xaac[r10]
ram:0009ca66  st.w r0,0xab0[r10]
ram:0009ca6a  mov 0xd5688,r15
ram:0009ca70  st.w r15,0x37c[r10]
ram:0009ca74  st.w r0,0x380[r10]
ram:0009ca78  mov 0xd5718,r14
ram:0009ca7e  st.w r14,0x0[r10]
ram:0009ca82  st.w r0,0x8[r10]
ram:0009ca86  andi 0x1,r7,r13
ram:0009ca8a  cmp r0,r13
ram:0009ca8c  be 0x0009ca94
ram:0009ca8e  mov r10,r6
ram:0009ca90  jarl 0x000b0c1e,lp
ram:0009ca94  LAB_ram_0009ca94: ld.w 0x0[sp],lp
ram:0009ca98  add 0x4,sp
ram:0009ca9a  jmp [lp]
*/
