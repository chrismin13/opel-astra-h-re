// FUN_ram_00087f14 @ ram:00087f14  (80 bytes)

undefined1 * FUN_ram_00087f14(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x18), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087f14  add -0x4,sp
ram:00087f16  st.w lp,0x0[sp]
ram:00087f1a  cmp r0,r6
ram:00087f1c  bne 0x00087f2e
ram:00087f1e  movea 0x18,r0,r6
ram:00087f22  jarl 0x000b6166,lp
ram:00087f26  mov r10,r11
ram:00087f28  mov r11,r6
ram:00087f2a  cmp r0,r6
ram:00087f2c  be 0x00087f58
ram:00087f2e  LAB_ram_00087f2e: mov 0xd8f74,r17
ram:00087f34  st.w r17,0x14[r6]
ram:00087f38  st.b r0,0x0[r6]
ram:00087f3c  st.w r0,0x4[r6]
ram:00087f40  st.b r0,0x8[r6]
ram:00087f44  st.b r0,0x9[r6]
ram:00087f48  movea 0x46,r0,r16
ram:00087f4c  st.w r16,0xc[r6]
ram:00087f50  st.b r0,0x10[r6]
ram:00087f54  st.b r0,0x11[r6]
ram:00087f58  LAB_ram_00087f58: mov r6,r11
ram:00087f5a  mov r11,r10
ram:00087f5c  ld.w 0x0[sp],lp
ram:00087f60  add 0x4,sp
ram:00087f62  jmp [lp]
*/
