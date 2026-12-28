// CMenuCtrlPanel_ctor @ ram:0005628a  (108 bytes)

/* builds the object, start values */

int CMenuCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x6b4), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c867c;
    cxx_vec_new_default(param_1 + 0x18c,6,0xd8,CMenuItem_ctor);
    TimerObj_ctor(param_1 + 0x6a0);
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x18a) = 0;
    *(undefined1 *)(param_1 + 0x69c) = 0;
    *(undefined2 *)(param_1 + 0x69e) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005628a  add -0x8,sp
ram:0005628c  st.w lp,0x4[sp]
ram:00056290  st.w r29,0x0[sp]
ram:00056294  mov r6,r29
ram:00056296  cmp r0,r29
ram:00056298  bne 0x000562a8
ram:0005629a  movea 0x6b4,r0,r6
ram:0005629e  jarl 0x000afbec,lp
ram:000562a2  mov r10,r29
ram:000562a4  cmp r0,r29
ram:000562a6  be 0x000562e8
ram:000562a8  LAB_ram_000562a8: mov r29,r6
ram:000562aa  jarl 0x0004cb0c,lp
ram:000562ae  mov 0xc867c,r17
ram:000562b4  st.w r17,0x2c[r29]
ram:000562b8  movea 0x18c,r29,r6
ram:000562bc  mov 0x5f03c,r9
ram:000562c2  mov 0x6,r7
ram:000562c4  movea 0xd8,r0,r8
ram:000562c8  jarl 0x000af85e,lp
ram:000562cc  movea 0x6a0,r29,r6
ram:000562d0  jarl 0x00038494,lp
ram:000562d4  st.b r0,0x188[r29]
ram:000562d8  st.w r0,0x184[r29]
ram:000562dc  st.h r0,0x18a[r29]
ram:000562e0  st.b r0,0x69c[r29]
ram:000562e4  st.h r0,0x69e[r29]
ram:000562e8  LAB_ram_000562e8: mov r29,r10
ram:000562ea  ld.w 0x0[sp],r29
ram:000562ee  ld.w 0x4[sp],lp
ram:000562f2  add 0x8,sp
ram:000562f4  jmp [lp]
*/
