// CMenuCtrlPanel_ctor @ ram:000563ac  (108 bytes)

/* builds the object, start values */

int CMenuCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x6b4), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c95b8;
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
ram:000563ac  add -0x8,sp
ram:000563ae  st.w lp,0x4[sp]
ram:000563b2  st.w r29,0x0[sp]
ram:000563b6  mov r6,r29
ram:000563b8  cmp r0,r29
ram:000563ba  bne 0x000563ca
ram:000563bc  movea 0x6b4,r0,r6
ram:000563c0  jarl 0x000b0a9c,lp
ram:000563c4  mov r10,r29
ram:000563c6  cmp r0,r29
ram:000563c8  be 0x0005640a
ram:000563ca  LAB_ram_000563ca: mov r29,r6
ram:000563cc  jarl 0x0004cc16,lp
ram:000563d0  mov 0xc95b8,r17
ram:000563d6  st.w r17,0x2c[r29]
ram:000563da  movea 0x18c,r29,r6
ram:000563de  mov 0x5f15e,r9
ram:000563e4  mov 0x6,r7
ram:000563e6  movea 0xd8,r0,r8
ram:000563ea  jarl 0x000b070e,lp
ram:000563ee  movea 0x6a0,r29,r6
ram:000563f2  jarl 0x000384a6,lp
ram:000563f6  st.b r0,0x188[r29]
ram:000563fa  st.w r0,0x184[r29]
ram:000563fe  st.h r0,0x18a[r29]
ram:00056402  st.b r0,0x69c[r29]
ram:00056406  st.h r0,0x69e[r29]
ram:0005640a  LAB_ram_0005640a: mov r29,r10
ram:0005640c  ld.w 0x0[sp],r29
ram:00056410  ld.w 0x4[sp],lp
ram:00056414  add 0x8,sp
ram:00056416  jmp [lp]
*/
