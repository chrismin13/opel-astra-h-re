// FUN_ram_0007ad60 @ ram:0007ad60  (110 bytes)

undefined4 * FUN_ram_0007ad60(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x114), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d5ef4;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9c94;
    *param_1 = &DAT_ram_000d5f18;
    param_1[0x44] = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007ad60  add -0x8,sp
ram:0007ad62  st.w lp,0x4[sp]
ram:0007ad66  st.w r29,0x0[sp]
ram:0007ad6a  mov r7,r29
ram:0007ad6c  cmp r0,r6
ram:0007ad6e  bne 0x0007ad80
ram:0007ad70  movea 0x114,r0,r6
ram:0007ad74  jarl 0x000b6166,lp
ram:0007ad78  mov r10,r11
ram:0007ad7a  mov r11,r6
ram:0007ad7c  cmp r0,r6
ram:0007ad7e  be 0x0007adbe
ram:0007ad80  LAB_ram_0007ad80: mov 0xd5ef4,r17
ram:0007ad86  st.w r17,0x0[r6]
ram:0007ad8a  mov 0xd9b94,r16
ram:0007ad90  st.w r16,0x0[r6]
ram:0007ad94  st.b r0,0x4[r6]
ram:0007ad98  st.b r0,0x5[r6]
ram:0007ad9c  st.h r0,0x6[r6]
ram:0007ada0  mov 0x1,r15
ram:0007ada2  st.b r15,0x8[r6]
ram:0007ada6  mov 0xd9c94,r14
ram:0007adac  st.w r14,0x0[r6]
ram:0007adb0  mov 0xd5f18,r13
ram:0007adb6  st.w r13,0x0[r6]
ram:0007adba  st.w r29,0x110[r6]
ram:0007adbe  LAB_ram_0007adbe: mov r6,r11
ram:0007adc0  mov r11,r10
ram:0007adc2  ld.w 0x4[sp],lp
ram:0007adc6  ld.w 0x0[sp],r29
ram:0007adca  add 0x8,sp
ram:0007adcc  jmp [lp]
*/
