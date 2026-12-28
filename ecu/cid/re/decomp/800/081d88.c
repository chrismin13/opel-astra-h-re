// CTimerOptItem_ctor @ ram:00081d88  (86 bytes)

/* Constructor */

undefined4 * CTimerOptItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTimerOptItem_vt;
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
ram:00081d88  add -0x4,sp
ram:00081d8a  st.w lp,0x0[sp]
ram:00081d8e  cmp r0,r6
ram:00081d90  bne 0x00081da2
ram:00081d92  movea 0x110,r0,r6
ram:00081d96  jarl 0x000afbec,lp
ram:00081d9a  mov r10,r11
ram:00081d9c  mov r11,r6
ram:00081d9e  cmp r0,r6
ram:00081da0  be 0x00081dd2
ram:00081da2  LAB_ram_00081da2: mov 0xd25f0,r17
ram:00081da8  st.w r17,0x0[r6]
ram:00081dac  mov 0xd42b0,r16
ram:00081db2  st.w r16,0x0[r6]
ram:00081db6  st.b r0,0x4[r6]
ram:00081dba  st.b r0,0x5[r6]
ram:00081dbe  st.h r0,0x6[r6]
ram:00081dc2  mov 0x1,r15
ram:00081dc4  st.b r15,0x8[r6]
ram:00081dc8  mov 0xd43b0,r14
ram:00081dce  st.w r14,0x0[r6]
ram:00081dd2  LAB_ram_00081dd2: mov r6,r11
ram:00081dd4  mov r11,r10
ram:00081dd6  ld.w 0x0[sp],lp
ram:00081dda  add 0x4,sp
ram:00081ddc  jmp [lp]
*/
