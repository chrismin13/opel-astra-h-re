// CMainMenuEntry_ctor @ ram:00092e12  (104 bytes)

/* Constructor */

undefined4 * CMainMenuEntry_ctor(undefined4 *param_1)

{
  memzero(param_1,0x110);
  *param_1 = &CMainItemBase_vt;
  *param_1 = &CWodItem_vt;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &CWodTextItem_vt;
  *param_1 = &CWodMenuEntry_vt;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}


/* ---- disassembly ----
ram:00092e12  add -0x8,sp
ram:00092e14  st.w lp,0x4[sp]
ram:00092e18  st.w r29,0x0[sp]
ram:00092e1c  mov r6,r29
ram:00092e1e  mov r29,r6
ram:00092e20  movea 0x110,r0,r7
ram:00092e24  jarl 0x000b0b1a,lp
ram:00092e28  mov 0xd59c4,r17
ram:00092e2e  st.w r17,0x0[r29]
ram:00092e32  mov 0xd5440,r16
ram:00092e38  st.w r16,0x0[r29]
ram:00092e3c  st.b r0,0x4[r29]
ram:00092e40  st.b r0,0x5[r29]
ram:00092e44  st.h r0,0x6[r29]
ram:00092e48  mov 0x1,r15
ram:00092e4a  st.b r15,0x8[r29]
ram:00092e4e  mov 0xd5540,r14
ram:00092e54  st.w r14,0x0[r29]
ram:00092e58  mov 0xd55d0,r13
ram:00092e5e  st.w r13,0x0[r29]
ram:00092e62  st.w r0,0x110[r29]
ram:00092e66  st.w r0,0x114[r29]
ram:00092e6a  mov r29,r11
ram:00092e6c  mov r11,r10
ram:00092e6e  ld.w 0x4[sp],lp
ram:00092e72  ld.w 0x0[sp],r29
ram:00092e76  add 0x8,sp
ram:00092e78  jmp [lp]
*/
