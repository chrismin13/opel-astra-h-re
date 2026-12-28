// CTimerOptMenuEntry_ctor @ ram:00081e50  (134 bytes)

/* Constructor */

undefined4 * CTimerOptMenuEntry_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x118), param_1 != (undefined4 *)0x0)) {
    memzero(param_1,0x110);
    *param_1 = &CTimerOptItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
    *param_1 = &CWodMenuEntry_vt;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    *param_1 = &CTimerOptMenuEntry_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00081e50  add -0x8,sp
ram:00081e52  st.w lp,0x4[sp]
ram:00081e56  st.w r29,0x0[sp]
ram:00081e5a  mov r6,r29
ram:00081e5c  cmp r0,r29
ram:00081e5e  bne 0x00081e70
ram:00081e60  movea 0x118,r0,r6
ram:00081e64  jarl 0x000afbec,lp
ram:00081e68  mov r10,r11
ram:00081e6a  mov r11,r29
ram:00081e6c  cmp r0,r29
ram:00081e6e  be 0x00081ec6
ram:00081e70  LAB_ram_00081e70: mov r29,r6
ram:00081e72  movea 0x110,r0,r7
ram:00081e76  jarl 0x000afc6a,lp
ram:00081e7a  mov 0xd25f0,r17
ram:00081e80  st.w r17,0x0[r29]
ram:00081e84  mov 0xd42b0,r16
ram:00081e8a  st.w r16,0x0[r29]
ram:00081e8e  st.b r0,0x4[r29]
ram:00081e92  st.b r0,0x5[r29]
ram:00081e96  st.h r0,0x6[r29]
ram:00081e9a  mov 0x1,r15
ram:00081e9c  st.b r15,0x8[r29]
ram:00081ea0  mov 0xd43b0,r14
ram:00081ea6  st.w r14,0x0[r29]
ram:00081eaa  mov 0xd4440,r13
ram:00081eb0  st.w r13,0x0[r29]
ram:00081eb4  st.w r0,0x110[r29]
ram:00081eb8  st.w r0,0x114[r29]
ram:00081ebc  mov 0xd268c,r12
ram:00081ec2  st.w r12,0x0[r29]
ram:00081ec6  LAB_ram_00081ec6: mov r29,r11
ram:00081ec8  mov r11,r10
ram:00081eca  ld.w 0x4[sp],lp
ram:00081ece  ld.w 0x0[sp],r29
ram:00081ed2  add 0x8,sp
ram:00081ed4  jmp [lp]
*/
