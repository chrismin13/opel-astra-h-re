// CMainPageComboItem_ctor @ ram:00095344  (102 bytes)

/* Constructor */

undefined4 * CMainPageComboItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageComboItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00095344  add -0x4,sp
ram:00095346  st.w lp,0x0[sp]
ram:0009534a  cmp r0,r6
ram:0009534c  bne 0x0009535e
ram:0009534e  movea 0x10,r0,r6
ram:00095352  jarl 0x000b0a9c,lp
ram:00095356  mov r10,r11
ram:00095358  mov r11,r6
ram:0009535a  cmp r0,r6
ram:0009535c  be 0x0009539e
ram:0009535e  LAB_ram_0009535e: mov 0xd663c,r17
ram:00095364  st.w r17,0x0[r6]
ram:00095368  mov 0xd5440,r16
ram:0009536e  st.w r16,0x0[r6]
ram:00095372  st.b r0,0x4[r6]
ram:00095376  st.b r0,0x5[r6]
ram:0009537a  st.h r0,0x6[r6]
ram:0009537e  mov 0x1,r15
ram:00095380  st.b r15,0x8[r6]
ram:00095384  mov 0xd5480,r14
ram:0009538a  st.w r14,0x0[r6]
ram:0009538e  st.b r0,0xc[r6]
ram:00095392  movea 0xc,r6,r12
ram:00095396  addi 0x1,r12,r13
ram:0009539a  st.b r0,0x0[r13]
ram:0009539e  LAB_ram_0009539e: mov r6,r11
ram:000953a0  mov r11,r10
ram:000953a2  ld.w 0x0[sp],lp
ram:000953a6  add 0x4,sp
ram:000953a8  jmp [lp]
*/
