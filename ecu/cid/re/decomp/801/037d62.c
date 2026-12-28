// alarm_ctor @ ram:00037d62  (76 bytes)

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
ram:00037d62  add -0x8,sp
ram:00037d64  st.w lp,0x4[sp]
ram:00037d68  st.w r29,0x0[sp]
ram:00037d6c  mov r7,r29
ram:00037d6e  cmp r0,r6
ram:00037d70  bne 0x00037d82
ram:00037d72  movea 0x20,r0,r6
ram:00037d76  jarl 0x000b0a9c,lp
ram:00037d7a  mov r10,r11
ram:00037d7c  mov r11,r6
ram:00037d7e  cmp r0,r6
ram:00037d80  be 0x00037d9e
ram:00037d82  LAB_ram_00037d82: st.w r0,0x10[r6]
ram:00037d86  st.w r0,0x18[r6]
ram:00037d8a  st.w r0,0x14[r6]
ram:00037d8e  st.w r0,0xc[r6]
ram:00037d92  st.w r0,0x8[r6]
ram:00037d96  st.w r0,0x1c[r6]
ram:00037d9a  st.w r29,0x0[r6]
ram:00037d9e  LAB_ram_00037d9e: mov r6,r11
ram:00037da0  mov r11,r10
ram:00037da2  ld.w 0x4[sp],lp
ram:00037da6  ld.w 0x0[sp],r29
ram:00037daa  add 0x8,sp
ram:00037dac  jmp [lp]
*/
