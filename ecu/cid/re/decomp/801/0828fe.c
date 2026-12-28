// CTimerOptMenuEntry_ctor @ ram:000828fe  (134 bytes)

/* Constructor */

undefined4 * CTimerOptMenuEntry_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x118), param_1 != (undefined4 *)0x0)) {
    memzero(param_1,0x110);
    *param_1 = &DAT_ram_000d3780;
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
ram:000828fe  add -0x8,sp
ram:00082900  st.w lp,0x4[sp]
ram:00082904  st.w r29,0x0[sp]
ram:00082908  mov r6,r29
ram:0008290a  cmp r0,r29
ram:0008290c  bne 0x0008291e
ram:0008290e  movea 0x118,r0,r6
ram:00082912  jarl 0x000b0a9c,lp
ram:00082916  mov r10,r11
ram:00082918  mov r11,r29
ram:0008291a  cmp r0,r29
ram:0008291c  be 0x00082974
ram:0008291e  LAB_ram_0008291e: mov r29,r6
ram:00082920  movea 0x110,r0,r7
ram:00082924  jarl 0x000b0b1a,lp
ram:00082928  mov 0xd3780,r17
ram:0008292e  st.w r17,0x0[r29]
ram:00082932  mov 0xd5440,r16
ram:00082938  st.w r16,0x0[r29]
ram:0008293c  st.b r0,0x4[r29]
ram:00082940  st.b r0,0x5[r29]
ram:00082944  st.h r0,0x6[r29]
ram:00082948  mov 0x1,r15
ram:0008294a  st.b r15,0x8[r29]
ram:0008294e  mov 0xd5540,r14
ram:00082954  st.w r14,0x0[r29]
ram:00082958  mov 0xd55d0,r13
ram:0008295e  st.w r13,0x0[r29]
ram:00082962  st.w r0,0x110[r29]
ram:00082966  st.w r0,0x114[r29]
ram:0008296a  mov 0xd381c,r12
ram:00082970  st.w r12,0x0[r29]
ram:00082974  LAB_ram_00082974: mov r29,r11
ram:00082976  mov r11,r10
ram:00082978  ld.w 0x4[sp],lp
ram:0008297c  ld.w 0x0[sp],r29
ram:00082980  add 0x8,sp
ram:00082982  jmp [lp]
*/
