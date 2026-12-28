// CSettingsItem_ctor @ ram:000956b4  (86 bytes)

/* Constructor */

undefined4 * CSettingsItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CSettingsItem_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000956b4  add -0x4,sp
ram:000956b6  st.w lp,0x0[sp]
ram:000956ba  cmp r0,r6
ram:000956bc  bne 0x000956ce
ram:000956be  movea 0x110,r0,r6
ram:000956c2  jarl 0x000afbec,lp
ram:000956c6  mov r10,r11
ram:000956c8  mov r11,r6
ram:000956ca  cmp r0,r6
ram:000956cc  be 0x000956fe
ram:000956ce  LAB_ram_000956ce: mov 0xd55b4,r17
ram:000956d4  st.w r17,0x0[r6]
ram:000956d8  mov 0xd42b0,r16
ram:000956de  st.w r16,0x0[r6]
ram:000956e2  st.b r0,0x4[r6]
ram:000956e6  st.b r0,0x5[r6]
ram:000956ea  st.h r0,0x6[r6]
ram:000956ee  mov 0x1,r15
ram:000956f0  st.b r15,0x8[r6]
ram:000956f4  mov 0xd43b0,r14
ram:000956fa  st.w r14,0x0[r6]
ram:000956fe  LAB_ram_000956fe: mov r6,r11
ram:00095700  mov r11,r10
ram:00095702  ld.w 0x0[sp],lp
ram:00095706  add 0x4,sp
ram:00095708  jmp [lp]
*/
