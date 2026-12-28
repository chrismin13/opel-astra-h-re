// CSettingsItem_ctor @ ram:00096566  (86 bytes)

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
ram:00096566  add -0x4,sp
ram:00096568  st.w lp,0x0[sp]
ram:0009656c  cmp r0,r6
ram:0009656e  bne 0x00096580
ram:00096570  movea 0x110,r0,r6
ram:00096574  jarl 0x000b0a9c,lp
ram:00096578  mov r10,r11
ram:0009657a  mov r11,r6
ram:0009657c  cmp r0,r6
ram:0009657e  be 0x000965b0
ram:00096580  LAB_ram_00096580: mov 0xd6744,r17
ram:00096586  st.w r17,0x0[r6]
ram:0009658a  mov 0xd5440,r16
ram:00096590  st.w r16,0x0[r6]
ram:00096594  st.b r0,0x4[r6]
ram:00096598  st.b r0,0x5[r6]
ram:0009659c  st.h r0,0x6[r6]
ram:000965a0  mov 0x1,r15
ram:000965a2  st.b r15,0x8[r6]
ram:000965a6  mov 0xd5540,r14
ram:000965ac  st.w r14,0x0[r6]
ram:000965b0  LAB_ram_000965b0: mov r6,r11
ram:000965b2  mov r11,r10
ram:000965b4  ld.w 0x0[sp],lp
ram:000965b8  add 0x4,sp
ram:000965ba  jmp [lp]
*/
