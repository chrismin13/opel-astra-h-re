// FUN_ram_00087f94 @ ram:00087f94  (90 bytes)

undefined1 * FUN_ram_00087f94(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x1c), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f74;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d8f94;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087f94  add -0x4,sp
ram:00087f96  st.w lp,0x0[sp]
ram:00087f9a  cmp r0,r6
ram:00087f9c  bne 0x00087fae
ram:00087f9e  movea 0x1c,r0,r6
ram:00087fa2  jarl 0x000b6166,lp
ram:00087fa6  mov r10,r11
ram:00087fa8  mov r11,r6
ram:00087faa  cmp r0,r6
ram:00087fac  be 0x00087fe2
ram:00087fae  LAB_ram_00087fae: mov 0xd8f74,r17
ram:00087fb4  st.w r17,0x14[r6]
ram:00087fb8  st.b r0,0x0[r6]
ram:00087fbc  st.w r0,0x4[r6]
ram:00087fc0  st.b r0,0x8[r6]
ram:00087fc4  st.b r0,0x9[r6]
ram:00087fc8  movea 0x46,r0,r16
ram:00087fcc  st.w r16,0xc[r6]
ram:00087fd0  st.b r0,0x10[r6]
ram:00087fd4  st.b r0,0x11[r6]
ram:00087fd8  mov 0xd8f94,r15
ram:00087fde  st.w r15,0x14[r6]
ram:00087fe2  LAB_ram_00087fe2: mov r6,r11
ram:00087fe4  mov r11,r10
ram:00087fe6  ld.w 0x0[sp],lp
ram:00087fea  add 0x4,sp
ram:00087fec  jmp [lp]
*/
