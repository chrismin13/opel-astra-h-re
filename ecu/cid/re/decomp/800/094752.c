// CMainPageComboItem_ctor @ ram:00094752  (102 bytes)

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
ram:00094752  add -0x4,sp
ram:00094754  st.w lp,0x0[sp]
ram:00094758  cmp r0,r6
ram:0009475a  bne 0x0009476c
ram:0009475c  movea 0x10,r0,r6
ram:00094760  jarl 0x000afbec,lp
ram:00094764  mov r10,r11
ram:00094766  mov r11,r6
ram:00094768  cmp r0,r6
ram:0009476a  be 0x000947ac
ram:0009476c  LAB_ram_0009476c: mov 0xd54ac,r17
ram:00094772  st.w r17,0x0[r6]
ram:00094776  mov 0xd42b0,r16
ram:0009477c  st.w r16,0x0[r6]
ram:00094780  st.b r0,0x4[r6]
ram:00094784  st.b r0,0x5[r6]
ram:00094788  st.h r0,0x6[r6]
ram:0009478c  mov 0x1,r15
ram:0009478e  st.b r15,0x8[r6]
ram:00094792  mov 0xd42f0,r14
ram:00094798  st.w r14,0x0[r6]
ram:0009479c  st.b r0,0xc[r6]
ram:000947a0  movea 0xc,r6,r12
ram:000947a4  addi 0x1,r12,r13
ram:000947a8  st.b r0,0x0[r13]
ram:000947ac  LAB_ram_000947ac: mov r6,r11
ram:000947ae  mov r11,r10
ram:000947b0  ld.w 0x0[sp],lp
ram:000947b4  add 0x4,sp
ram:000947b6  jmp [lp]
*/
