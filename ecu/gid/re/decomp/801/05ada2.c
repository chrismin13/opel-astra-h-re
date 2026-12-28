// FUN_ram_0005ada2 @ ram:0005ada2  (82 bytes)

int FUN_ram_0005ada2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(400), param_1 != 0)) {
    FUN_ram_0004f080(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d05d8;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ada2  add -0x8,sp
ram:0005ada4  st.w lp,0x4[sp]
ram:0005ada8  st.w r29,0x0[sp]
ram:0005adac  mov r6,r29
ram:0005adae  cmp r0,r29
ram:0005adb0  bne 0x0005adc0
ram:0005adb2  movea 0x190,r0,r6
ram:0005adb6  jarl 0x000b6166,lp
ram:0005adba  mov r10,r29
ram:0005adbc  cmp r0,r29
ram:0005adbe  be 0x0005ade6
ram:0005adc0  LAB_ram_0005adc0: mov r29,r6
ram:0005adc2  jarl 0x0004f080,lp
ram:0005adc6  mov 0xd05d8,r17
ram:0005adcc  st.w r17,0x2c[r29]
ram:0005add0  st.w r0,0x184[r29]
ram:0005add4  st.b r0,0x188[r29]
ram:0005add8  st.w r0,0x18c[r29]
ram:0005addc  mov 0x1,r16
ram:0005adde  st.b r16,0x180[r29]
ram:0005ade2  st.b r16,0x181[r29]
ram:0005ade6  LAB_ram_0005ade6: mov r29,r10
ram:0005ade8  ld.w 0x0[sp],r29
ram:0005adec  ld.w 0x4[sp],lp
ram:0005adf0  add 0x8,sp
ram:0005adf2  jmp [lp]
*/
