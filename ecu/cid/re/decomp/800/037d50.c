// alarm_ctor @ ram:00037d50  (76 bytes)

/* Alarm object */

undefined4 * alarm_ctor(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x20), param_1 != (undefined4 *)0x0)) {
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[7] = 0;
    *param_1 = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00037d50  add -0x8,sp
ram:00037d52  st.w lp,0x4[sp]
ram:00037d56  st.w r29,0x0[sp]
ram:00037d5a  mov r7,r29
ram:00037d5c  cmp r0,r6
ram:00037d5e  bne 0x00037d70
ram:00037d60  movea 0x20,r0,r6
ram:00037d64  jarl 0x000afbec,lp
ram:00037d68  mov r10,r11
ram:00037d6a  mov r11,r6
ram:00037d6c  cmp r0,r6
ram:00037d6e  be 0x00037d8c
ram:00037d70  LAB_ram_00037d70: st.w r0,0x10[r6]
ram:00037d74  st.w r0,0x18[r6]
ram:00037d78  st.w r0,0x14[r6]
ram:00037d7c  st.w r0,0xc[r6]
ram:00037d80  st.w r0,0x8[r6]
ram:00037d84  st.w r0,0x1c[r6]
ram:00037d88  st.w r29,0x0[r6]
ram:00037d8c  LAB_ram_00037d8c: mov r6,r11
ram:00037d8e  mov r11,r10
ram:00037d90  ld.w 0x4[sp],lp
ram:00037d94  ld.w 0x0[sp],r29
ram:00037d98  add 0x8,sp
ram:00037d9a  jmp [lp]
*/
