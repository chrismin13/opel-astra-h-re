// FUN_ram_000875ce @ ram:000875ce  (90 bytes)

undefined1 * FUN_ram_000875ce(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x1c), param_1 != (undefined1 *)0x0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x46;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7d1c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000875ce  add -0x4,sp
ram:000875d0  st.w lp,0x0[sp]
ram:000875d4  cmp r0,r6
ram:000875d6  bne 0x000875e8
ram:000875d8  movea 0x1c,r0,r6
ram:000875dc  jarl 0x000b52a6,lp
ram:000875e0  mov r10,r11
ram:000875e2  mov r11,r6
ram:000875e4  cmp r0,r6
ram:000875e6  be 0x0008761c
ram:000875e8  LAB_ram_000875e8: mov 0xd7cfc,r17
ram:000875ee  st.w r17,0x14[r6]
ram:000875f2  st.b r0,0x0[r6]
ram:000875f6  st.w r0,0x4[r6]
ram:000875fa  st.b r0,0x8[r6]
ram:000875fe  st.b r0,0x9[r6]
ram:00087602  movea 0x46,r0,r16
ram:00087606  st.w r16,0xc[r6]
ram:0008760a  st.b r0,0x10[r6]
ram:0008760e  st.b r0,0x11[r6]
ram:00087612  mov 0xd7d1c,r15
ram:00087618  st.w r15,0x14[r6]
ram:0008761c  LAB_ram_0008761c: mov r6,r11
ram:0008761e  mov r11,r10
ram:00087620  ld.w 0x0[sp],lp
ram:00087624  add 0x4,sp
ram:00087626  jmp [lp]
*/
