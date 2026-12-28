// FUN_ram_00087658 @ ram:00087658  (90 bytes)

undefined1 * FUN_ram_00087658(undefined1 *param_1)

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
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7d3c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00087658  add -0x4,sp
ram:0008765a  st.w lp,0x0[sp]
ram:0008765e  cmp r0,r6
ram:00087660  bne 0x00087672
ram:00087662  movea 0x1c,r0,r6
ram:00087666  jarl 0x000b52a6,lp
ram:0008766a  mov r10,r11
ram:0008766c  mov r11,r6
ram:0008766e  cmp r0,r6
ram:00087670  be 0x000876a6
ram:00087672  LAB_ram_00087672: mov 0xd7cfc,r17
ram:00087678  st.w r17,0x14[r6]
ram:0008767c  st.b r0,0x0[r6]
ram:00087680  st.w r0,0x4[r6]
ram:00087684  st.b r0,0x8[r6]
ram:00087688  st.b r0,0x9[r6]
ram:0008768c  movea 0x46,r0,r16
ram:00087690  st.w r16,0xc[r6]
ram:00087694  st.b r0,0x10[r6]
ram:00087698  st.b r0,0x11[r6]
ram:0008769c  mov 0xd7d3c,r15
ram:000876a2  st.w r15,0x14[r6]
ram:000876a6  LAB_ram_000876a6: mov r6,r11
ram:000876a8  mov r11,r10
ram:000876aa  ld.w 0x0[sp],lp
ram:000876ae  add 0x4,sp
ram:000876b0  jmp [lp]
*/
